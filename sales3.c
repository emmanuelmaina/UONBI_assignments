#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[] = "sales.txt";
    double transaction_amount;
    double total_sales = 0.0;
    int i, n;

    // Open file in append mode to add new transactions
    fp = fopen(filename, "a");
    if (fp == NULL) {
        printf("ERROR OPENING THE FILE!\n");
        return 1;
    }

    printf("Enter number of transactions:\n");
    scanf("%d", &n);

    printf("Enter the transaction amount for each transaction:\n");

    for (i = 1; i <= n; i++) {
        printf("Transaction %d: ", i);
        scanf("%lf", &transaction_amount);
        fprintf(fp, "%.2f\n", transaction_amount);
    }

    fclose(fp); // Done writing, now close the file

    // Reopen file for reading
    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("ERROR OPENING THE FILE!\n");
        return 1;
    }

    // Recalculate total by reading all transactions from the file
    total_sales = 0.0;
    while (fscanf(fp, "%lf", &transaction_amount) == 1) {
        total_sales += transaction_amount;
    }

    fclose(fp);

    // Display the report
    printf("\n------ Daily Sales Report ------\n");
    printf("Successfully read all transactions from: %s\n", filename);
    printf("The total sales for the day is: Ksh%.2f\n", total_sales);

    return 0;
}

