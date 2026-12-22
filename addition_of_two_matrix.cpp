#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], sum[10][10];
    int i, j, row, col;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &row, &col);

    if (row < 1 || row > 10 || col < 1 || col > 10) {
        printf("Invalid matrix size!");
        return 1;
    }

    printf("Enter elements of first matrix:\n");
    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");
    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    printf("Sum of two matrices:\n");
    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}