#include<stdio.h>
int main()
{
    printf("Enter matrix A type.\n");
    int p,q;
    scanf("%d%d",&p,&q);
    printf("Enter matrix B type.\n");
    int r,s;
    scanf("%d%d",&r,&s);
    if (q!=r)
    {
        printf("ERROR! unable to multiply as Columns of A is not equal to rows of B.\n");
        return 0;
    }
    int i,j,k;
    printf("Enter elements of matrix A.\n");
    int A[p][q];
    for(i=0;i<p;i++)
    {
        for(j=0;j<q;j++)
        {
            scanf("%d",&A[i][j]);
        }
    }
       printf("Enter elements of matrix b.\n");
    int B[r][s];
    for(i=0;i<r;i++)
    {
        for(j=0;j<s;j++)
        {
            scanf("%d",&B[i][j]);
        }
    }
    int C[p][s];
    for(i=0;i<p;i++)
    {
        for(j=0;j<s;j++)
              
        {
            C[i][j] = 0;
            for(k=0;k<q;k++)
            {
                C[i][j]=C[i][j]+A[i][k]*B[k][j];
            }
        }
    }
    for(i=0;i<p;i++)
    {
        for(j=0;j<s;j++)
        {
            printf(" %d ",C[i][j]);
        }
        printf("\n");
    }
    return 0;
}