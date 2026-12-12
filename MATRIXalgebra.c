#include <stdio.h> 

int main() 
{
    int a[10][10], b[10][10];
    int add[10][10], mul[10][10], trans[10][10];
    int r1, c1, r2, c2, i, j, k;
//enter entries of the first matrix
    printf("Enter rows and columns for first matrix: ");
    scanf("%d %d", &r1, &c1); 
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c1;j++)
        {
            printf("Enter element a[%d][%d]: ", i+1, j+1);
            scanf("%d", &a[i][j]);
        }
    }
//enter entries of the second matrix
    printf("Enter rows and columns for second matrix: ");
    scanf("%d %d", &r2, &c2); 
    for(i=0;i<r2;i++)
    {
        for(j=0;j<c2;j++)
        {
            printf("Enter element b[%d][%d]: ", i+1, j+1);
            scanf("%d", &b[i][j]);
        }
}
printf("\nFirst matrix is A: \n");
for(i=0;i<r1;i++)
{
    for(j=0;j<c1;j++)
    {
        printf("%d ", a[i][j]);
    }
    printf("\n");
}
printf("\nSecond matrix is B: \n");
for(i=0;i<r2;i++)
{
    for(j=0;j<c2;j++)
    {
        printf("%d ", b[i][j]);
    }
    printf("\n");
}



//addition of two matrix 
for(i=0;i<r1;i++)
{
    for(j=0;j<c1;j++)
    {
        add[i][j]=a[i][j]+b[i][j];
    }
}
//printing of the the sum of the two matrix
printf("\nSum of two matrix is A+B: \n");
for(i=0;i<r1;i++)
{
    for(j=0;j<c1;j++)
    {
        printf("%d ", add[i][j]);
    }
    printf("\n");
}
//transposition of the first matrix
for(i=0;i<r1;i++)
{
    for(j=0;j<c1;j++)
    {
        trans[j][i]=a[i][j];
    }
}
//printing of the transposed matrix
printf("\nTransposed matrix is A': \n");
for(i=0;i<c1;i++)
{
    for(j=0;j<r1;j++)
    {
        printf("%d ", trans[i][j]);
    }
    printf("\n");
}
//transposition of the second matrix
for(i=0;i<r2;i++)
{
    for(j=0;j<c2;j++)
    {
        trans[j][i]=b[i][j];
    }
}
//printing of the transposed matrix
printf("\nTransposed matrix is B': \n");
for(i=0;i<c2;i++)
{
    for(j=0;j<r2;j++)
    {
        printf("%d ", trans[i][j]);
    }
    printf("\n");
}
//multiplication of two matrix
for(i=0;i<r1;i++)
{
    for(j=0;j<c2;j++)
    {
        mul[i][j]=0;
        for(k=0;k<c1;k++)
        {
            mul[i][j]+=a[i][k]*b[k][j];
        }
    }
}
printf("\nMultiplication of two matrix is [AB]: \n");
for(i=0;i<r1;i++)
{
    for(j=0;j<c2;j++)
    {
          printf("%d ", mul[i][j]);
    }
    printf("\n");
}
return 0;
}
