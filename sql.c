#include <stdio.h>
#include <string.h>
#include <mysql/mysql.h>

MYSQL *connectDB() {
    MYSQL *conn = mysql_init(NULL);
    if (!mysql_real_connect(conn, "localhost", "schooluser", "password",
                            "school", 0, NULL, 0)) {
        printf("DB connection failed: %s\n", mysql_error(conn));
        return NULL;
    }
    return conn;
}

int login() {
    char u[20], p[20];
    printf("User: "); scanf("%19s", u);
    printf("Pass: "); scanf("%19s", p);

    if (strcmp(u,"admin")==0 && strcmp(p,"1234")==0) return 1;
    return 0;
}

void addStudent(MYSQL *conn) {
    MYSQL_STMT *stmt = mysql_stmt_init(conn);
    MYSQL_BIND b[3];
    int id, age;
    char name[50];

    printf("ID: "); scanf("%d",&id);
    printf("Name: "); scanf("%49s",name);
    printf("Age: "); scanf("%d",&age);

    const char *sql =
        "INSERT INTO students(id,name,age) VALUES(?,?,?)";
    mysql_stmt_prepare(stmt, sql, strlen(sql));

    memset(b,0,sizeof(b));
    b[0].buffer_type = MYSQL_TYPE_LONG; b[0].buffer=&id;
    b[1].buffer_type = MYSQL_TYPE_STRING; b[1].buffer=name; b[1].buffer_length=strlen(name);
    b[2].buffer_type = MYSQL_TYPE_LONG; b[2].buffer=&age;

    mysql_stmt_bind_param(stmt,b);
    mysql_stmt_execute(stmt);
    mysql_stmt_close(stmt);
    printf("Added\n");
}

void updateStudent(MYSQL *conn) {
    MYSQL_STMT *stmt = mysql_stmt_init(conn);
    MYSQL_BIND b[3];
    int id, age;
    char name[50];

    printf("ID: "); scanf("%d",&id);
    printf("New name: "); scanf("%49s",name);
    printf("New age: "); scanf("%d",&age);

    const char *sql =
        "UPDATE students SET name=?, age=? WHERE id=?";
    mysql_stmt_prepare(stmt, sql, strlen(sql));

    memset(b,0,sizeof(b));
    b[0].buffer_type=MYSQL_TYPE_STRING; b[0].buffer=name; b[0].buffer_length=strlen(name);
    b[1].buffer_type=MYSQL_TYPE_LONG; b[1].buffer=&age;
    b[2].buffer_type=MYSQL_TYPE_LONG; b[2].buffer=&id;

    mysql_stmt_bind_param(stmt,b);
    mysql_stmt_execute(stmt);
    mysql_stmt_close(stmt);
    printf("Updated\n");
}

void deleteStudent(MYSQL *conn) {
    MYSQL_STMT *stmt = mysql_stmt_init(conn);
    MYSQL_BIND b[1];
    int id;

    printf("ID: "); scanf("%d",&id);

    const char *sql="DELETE FROM students WHERE id=?";
    mysql_stmt_prepare(stmt, sql, strlen(sql));

    memset(b,0,sizeof(b));
    b[0].buffer_type=MYSQL_TYPE_LONG; b[0].buffer=&id;

    mysql_stmt_bind_param(stmt,b);
    mysql_stmt_execute(stmt);
    mysql_stmt_close(stmt);
    printf("Deleted if existed\n");
}

void viewStudents(MYSQL *conn) {
    mysql_query(conn,"SELECT id,name,age FROM students");
    MYSQL_RES *res = mysql_store_result(conn);
    MYSQL_ROW r;

    printf("\nID\tName\tAge\n");
    while((r=mysql_fetch_row(res)))
        printf("%s\t%s\t%s\n",r[0],r[1],r[2]);

    mysql_free_result(res);
}

void addMark(MYSQL *conn) {
    MYSQL_STMT *stmt=mysql_stmt_init(conn);
    MYSQL_BIND b[3];
    int sid, subid, score;

    printf("Student ID: "); scanf("%d",&sid);
    printf("Subject ID: "); scanf("%d",&subid);
    printf("Score: "); scanf("%d",&score);

    const char *sql =
        "INSERT INTO marks(student_id,subject_id,score) VALUES(?,?,?)";
    mysql_stmt_prepare(stmt,sql,strlen(sql));

    memset(b,0,sizeof(b));
    b[0].buffer_type=MYSQL_TYPE_LONG; b[0].buffer=&sid;
    b[1].buffer_type=MYSQL_TYPE_LONG; b[1].buffer=&subid;
    b[2].buffer_type=MYSQL_TYPE_LONG; b[2].buffer=&score;

    mysql_stmt_bind_param(stmt,b);
    mysql_stmt_execute(stmt);
    mysql_stmt_close(stmt);
    printf("Mark added\n");
}

void viewReport(MYSQL *conn) {
    mysql_query(conn,
        "SELECT s.id,s.name,sub.subject_name,m.score "
        "FROM marks m "
        "JOIN students s ON s.id=m.student_id "
        "JOIN subjects sub ON sub.subject_id=m.subject_id");

    MYSQL_RES *res=mysql_store_result(conn);
    MYSQL_ROW r;

    printf("\nID\tName\tSubject\tScore\n");
    while((r=mysql_fetch_row(res)))
        printf("%s\t%s\t%s\t%s\n",r[0],r[1],r[2],r[3]);

    mysql_free_result(res);
}

int main() {
    MYSQL *conn = connectDB();
    if(!conn) return 1;

    int admin = login();
    int c;

    do {
        if(admin) {
            printf("\n1 Add 2 Update 3 Delete 4 View 5 AddMark 6 Report 0 Exit\n");
        } else {
            printf("\n1 View 2 Report 0 Exit\n");
        }

        printf("Choice: ");
        scanf("%d",&c);

        if(admin) {
            if(c==1) addStudent(conn);
            if(c==2) updateStudent(conn);
            if(c==3) deleteStudent(conn);
            if(c==4) viewStudents(conn);
            if(c==5) addMark(conn);
            if(c==6) viewReport(conn);
        } else {
            if(c==1) viewStudents(conn);
            if(c==2) viewReport(conn);
        }

    } while(c!=0);

    mysql_close(conn);
}

