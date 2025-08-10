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
    int c[p][q];
    for(i=0;i<p;i++)
    {
        for(j=0;j<q;j++)
        {
            c[i][j]=a[j][i];
        }
    }
     for(i=0;i<p;i++)
    {
        for(j=0;j<q;j++)
        {
            printf(" %d ",c[i][j]);
        }
        printf("\n");
    }
    return 0;
}