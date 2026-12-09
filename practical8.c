#include <stdio.h>
int main()
{
int a[100], n, i, pos, code, choice;
printf("Enter number of product codes: ");
scanf("%d", &n);
printf("Enter product codes:\n");
for(i = 0; i < n; i++)
{
scanf("%d", &a[i]);
}    do
{
printf("\n--- SHOPPING MALL MENU ---\n");
printf("1. Insert Product Code\n");
printf("2. Delete Product Code\n");
printf("3. Display Product Codes\n");
printf("4. Exit\n");
printf("Enter your choice: ");
scanf("%d", &choice);
switch(choice)
{
case 1:
if(n >= 100)
{
printf("Array is full. Insertion not possible.\n");
break;
}
printf("Enter position to insert (1 to %d): ", n + 1);
scanf("%d", &pos);
if(pos < 1 || pos > n + 1)
{
printf("Invalid position!\n");
break;
}
printf("Enter new product code: ");
scanf("%d", &code);
for(i = n; i >= pos; i--)
{
a[i] = a[i - 1];
 }
a[pos - 1] = code;
n++;
printf("Product code inserted successfully.\n");
break;
case 2:
if(n == 0)
{
printf("Array is empty. Deletion not possible.\n");
break;
}
printf("Enter position to delete (1 to %d): ", n);
scanf("%d", &pos);
if(pos < 1 || pos > n)
{
printf("Invalid position!\n");
break;
}
for(i = pos - 1; i < n - 1; i++)
{
a[i] = a[i + 1];
}
n--;
printf("Product code deleted successfully.\n");
break;
case 3:
if(n == 0)
{
printf("No product codes available.\n");
}
else
{
printf("Updated product codes:\n");
for(i = 0; i < n; i++)
{
printf("%d ", a[i]);
}
printf("\n");
 }
break;
case 4:
printf("Exiting program.\n");
break;
default:                printf("Invalid choice! Please try again.\n");
}
}
while(choice != 4);
return 0;
}
