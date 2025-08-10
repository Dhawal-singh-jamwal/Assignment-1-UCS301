#include<stdio.h>
int main()
 {
int i;
int arr[5] = {1}; //only arr[0] is 1.
for (i = 0; i < 5; i++)
printf("%d",arr[i]);//will print 10000.
return 0;
}