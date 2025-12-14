#include<stdio.h>
#include<string.h>

int addDetails();
int viewDetails();

int main(){
    int choice;


    do{
        printf("Select a choice\n");
        printf("1. Add student details to a files\n");
        printf("2. View student details\n");
        printf("3. Exit the program\n");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                addDetails();
                break;
            case 2:
                viewDetails();
                break;
            case 3:
                printf("Exiting program...\n");
                choice = 3;
                break;
            default:
                printf("Invalid choice!Try again\n");

        }
    }while(choice != 3);

    return 0;
}
int addDetails(){
    char name[30];
    char regno[20];
    char course[20];
    int marks[5];
    char filename[50];
    int i;


    printf("Enter the name of student: ");
    scanf(" %[^\n]s", name);

    printf("Enter the registration number of student: ");
    scanf(" %s", regno);

    printf("Enter the course: ");
    scanf(" %[^\n]s", course);

    printf("Enter the marks for each unit:\n");
    for(i = 0; i < 5; i++){
        printf("%d: ",i+1);
        scanf("%d",&marks[i]);
    }


    FILE *pfile;
    sprintf(filename, ".\\files\\%s.txt", name);
    pfile=fopen(filename,"w");

    if(pfile == NULL){
        printf("\nCould not open file");
        return 1;
    }
    else{
        fprintf(pfile, "Name: %s\n",name);
        fprintf(pfile, "Registration number: %s\n",regno);
        fprintf(pfile, "Course: %s\n",course);
//        for(i = 0; i < 5; i++){
//            printf(pfile, "Unit %d: %d\n",i+1,marks[i]);
//        }
    for(i = 0; i < 5; i++){
        if(marks[i] >=0 && marks[i] <= 40){
            fprintf(pfile,"Unit %d grade: E\n", i+1);
        }else if(marks[i] > 40 && marks[i] <= 50){
            fprintf(pfile,"Unit %d grade: D\n", i+1);
        }else if(marks[i] > 50 && marks[i] <= 60){
            fprintf(pfile,"Unit %d grade: C\n", i+1);
        }else if(marks[i] > 60 && marks[i] <= 70){
            fprintf(pfile,"Unit %d grade: B\n", i+1);
        }else if(marks[i] > 70 && marks[i] <= 100){
            fprintf(pfile,"Unit %d grade: A\n", i+1);
        }else{
            fprintf(pfile,"Invalid marks for unit %d!\n",i+1);
        }

    }


    }

    fclose(pfile);
}
int viewDetails(){
    char name[30];
    char filename[50];
    char readMe[1000];
    FILE *pfile;

    printf("Enter the name of the student to view: ");
    scanf(" %[^\n]s", name);

    sprintf(filename, ".\\files\\%s.txt", name);
    pfile=fopen(filename,"r");

    if(pfile == NULL){
        printf("\nCould not open file\n");
        return 1;
    }
    else{

        while(fgets(readMe, sizeof(readMe), pfile)){
            printf("%s", readMe);
        }
    }
    fclose(pfile);

}
