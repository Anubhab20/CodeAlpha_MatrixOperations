#include <stdio.h>

void display(int arr1[10][10], int arr2[10][10], int row1, int col1, int row2, int col2)
{
    int i,j;
    printf("First Matrix\n");
    for(i=0;i<row1;i++)
    {
        for(j=0;j<col1;j++)
        {
            printf("%d ",arr1[i][j]);
        }
        printf("\n");
    }

    printf("Second Matrix\n");
    for(i=0;i<row2;i++)
    {
        for(j=0;j<col2;j++)
        {
            printf("%d",arr2[i][j]);
        }
        printf("\n");
    }
}


void addition(int arr1[10][10], int arr2[10][10], int row1, int col1, int row2, int col2)
{
    int i, j, result[10][10];

    if (row1 != row2 || col1 != col2)
    {
        printf("Matrix addition is not possible\n");
        return;
    }

    printf("Matrix Addition Result\n");
    for (i = 0; i < row1; i++)
    {
        for (j = 0; j < col1; j++)
        {
            result[i][j] = arr1[i][j] + arr2[i][j];
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
}

void multiplication(int arr1[10][10], int arr2[10][10], int row1, int col1, int row2, int col2)
{
    int i, j, k, result[10][10];

    if (col1 != row2)
    {
        printf("Matrix multiplication is not possible\n");
        return;
    }

    printf("Matrix Multiplication Result\n");
    for (i = 0; i < row1; i++)
    {
        for (j = 0; j < col2; j++)
        {
            result[i][j] = 0;
            for (k = 0; k < col1; k++)
            {
                result[i][j] = result[i][j]+ arr1[i][k] * arr2[k][j];
            }
            printf("%d ", result[i][j]);
        }
        printf("\n");
    }
}

void transpose(int arr1[10][10], int row1, int col1)
{
    int i, j;

    printf("Matrix Transpose Result of 1st Matrix\n");
    for (i = 0; i < col1; i++)
    {
        for (j = 0; j < row1; j++)
        {
            printf("%d ", arr1[j][i]);
        }
        printf("\n");
    }
}

int main()
{
    int row1, row2, col1, col2, i, j;
    int arr1[10][10], arr2[10][10];

    printf("Enter the number of rows and columns for the first matrix\n");
    scanf("%d %d", &row1, &col1);
    printf("Enter the number of rows and columns for the second matrix\n");
    scanf("%d %d", &row2, &col2);

    printf("Enter the elements of the first matrix \n");
    for (i = 0; i < row1; i++)
    {
        for (j = 0; j < col1; j++)
        {
            scanf("%d", &arr1[i][j]);
        }
    }

    printf("Enter the elements of the second matrix \n");
    for (i = 0; i < row2; i++)
    {
        for (j = 0; j < col2; j++)
        {
            scanf("%d", &arr2[i][j]);
        }
    }

    display(arr1, arr2, row1, col1, row2, col2);
    addition(arr1, arr2, row1, col1, row2, col2);
    multiplication(arr1, arr2, row1, col1, row2, col2);
    transpose(arr1, row1, col1);
    return 0;
}