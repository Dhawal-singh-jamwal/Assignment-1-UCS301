#include <stdio.h>
int a[100];
int n = 0;

void create()
{
    printf("Enter array size.\n ");
    scanf("%d", &n);
    printf("Enter array elements.\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
}

void display()
{
    if (n == 0)
    {
        printf("Array is empty.\n");
        return;
    }
    printf("Array elements: ");
    for (int i = 0; i < n; i++)
        printf("%d \n", a[i]);
 
}

void insert()
{
    int i;
    int pos, val;
    printf("Enter position (0 to %d): ", n);
    scanf("%d", &pos);
    printf("Enter value to insert: ");
    scanf("%d", &val);

    for ( i = n; i > pos; i--)
        a[i] = a[i - 1];
    a[pos] = val;
    n++;
    for(i=0;i<n;i++)
    {
        printf(" %d \n",a[i]);
    }
}

void del()
{
    int i;
    int pos;
    printf("Enter position (0 to %d): ", n - 1);
    scanf("%d", &pos);
    for ( i = pos; i < n - 1; i++)
        a[i] = a[i + 1];
    n--;
        for(i=0;i<n;i++)
    {
        printf(" %d \n",a[i]);
    }
}

void search()
{
    int value;
    printf("Enter value to search: ");
    scanf("%d", &value);

    for (int i = 0; i < n; i++)
    {
        if (a[i] == value)
        {
            printf("Element found at position %d\n", i+1);
            return;
        }
    }
    printf("Element not found.\n");
}

int main()
{
    int choice;
    do
    {
    printf("Welcome to the array menu.\n");
    printf("What would you like to do?\n");
    printf("Press 1 to create an array.\n");
    printf("Press 2 to display a created array.\n");
    printf("Press 3 to insert an element in an array.\n");
    printf("Press 4 to Delete an element in an array.\n");
    printf("Press 5 to search an element in an array.\n");
    printf("Press 6 to exit.\n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            create();
            break;
        case 2:
            display();
            break;
        case 3:
            insert();
            break;
        case 4:
            del();
            break;
        case 5:
            search();
            break;
        case 6:
            printf("Exiting program.\n");
            break;
        default:
            printf("This choice is not available.\n");
        }
    } while (choice != 6);

    return 0;
}
