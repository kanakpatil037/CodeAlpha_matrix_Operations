#include <stdio.h>

void addition()
{
    int a[2][2], b[2][2], sum[2][2];
    int i, j;

    printf("Enter first matrix:\n");
    for(i=0; i<2; i++)
        for(j=0; j<2; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");
    for(i=0; i<2; i++)
        for(j=0; j<2; j++)
            scanf("%d", &b[i][j]);

    for(i=0; i<2; i++)
        for(j=0; j<2; j++)
            sum[i][j] = a[i][j] + b[i][j];

    printf("Addition:\n");
    for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
            printf("%d ", sum[i][j]);
        printf("\n");
    }
}

void multiplication()
{
    int a[2][2], b[2][2], result[2][2];
    int i, j, k;

    printf("Enter first matrix:\n");
    for(i=0; i<2; i++)
        for(j=0; j<2; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");
    for(i=0; i<2; i++)
        for(j=0; j<2; j++)
            scanf("%d", &b[i][j]);

    for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
        {
            result[i][j] = 0;
            for(k=0; k<2; k++)
                result[i][j] += a[i][k] * b[k][j];
        }
    }

    printf("Multiplication:\n");
    for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
            printf("%d ", result[i][j]);
        printf("\n");
    }
}

void transpose()
{
    int a[2][2], t[2][2];
    int i, j;

    printf("Enter matrix:\n");
    for(i=0; i<2; i++)
        for(j=0; j<2; j++)
            scanf("%d", &a[i][j]);

    for(i=0; i<2; i++)
        for(j=0; j<2; j++)
            t[j][i] = a[i][j];

    printf("Transpose:\n");
    for(i=0; i<2; i++)
    {
        for(j=0; j<2; j++)
            printf("%d ", t[i][j]);
        printf("\n");
    }
}

int main()
{
    int choice;

    do
    {
        printf("\n===== MATRIX OPERATIONS =====\n");
        printf("1. Matrix Addition\n");
        printf("2. Matrix Multiplication\n");
        printf("3. Matrix Transpose\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addition();
                break;

            case 2:
                multiplication();
                break;

            case 3:
                transpose();
                break;

            case 4:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 4);

    return 0;
}
