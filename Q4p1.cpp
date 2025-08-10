#include <stdio.h>
int main()
{
    int n;
    printf("Enter size of array.\n");
    scanf("%d",&n);
    printf("Enter elements of array.\n");
    int i,j,k,temp;
    int a[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n/2;i++)
    {
        temp=a[i];
        a[i]=a[n-i-1];
        a[n-i-1]=temp;
    }
    printf("Reversed array is:\n");
    for(i=0;i<n;i++)
    {
        printf("a[%d]=%d\n",i,a[i]);
    }
}