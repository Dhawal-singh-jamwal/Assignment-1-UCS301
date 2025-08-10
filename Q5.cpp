#include<stdio.h>
int main()
{
    printf("Enter matrix type.\n");
    int p,q,i,j;
    scanf("%d%d",&p,&q);
    printf("Enter elements of matrix.\n");
    int a[p][q];
    for(i=0;i<p;i++)
    {
        for(j=0;j<q;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    int sum=0;
    for(i=0;i<p;i++)
    {
        sum=0;
        for(j=0;j<q;j++)
        {
            sum=sum+a[i][j];
        }
        printf("Sum of row %d=%d\n",i+1,sum);
    }
       for(i=0;i<p;i++)
    {
        sum=0;
        for(j=0;j<q;j++)
        {
            sum=sum+a[j][i];
        }
        printf("Sum of column %d=%d\n",i+1,sum);
    }
}