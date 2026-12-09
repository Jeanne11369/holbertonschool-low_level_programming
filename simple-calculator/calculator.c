#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main(void)
{
int choice;
printf("Simple Calculator\n");
printf("1) Add\n");
printf("2) Subtract\n");
printf("3) Multiply\n");
printf("4) Divide\n");
printf("0) Quit\n");
printf("Choice: ");
scanf("%d", &choice);
do
{
if(choice == 0)
{
printf("Bye!\n");
}
else if (choice < 0 || choice > 4)
{
printf("Invalid choice\n");
}
return 0;
}
while(choice !=0);
}
