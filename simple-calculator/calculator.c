#include <stdio.h>

/**
 * print_menu - Displays the calculator menu
 *
 * Return: Nothing
 */
void print_menu(void)
{
printf("1) Add\n");
printf("2) Subtract\n");
printf("3) Multiply\n");
printf("4) Divide\n");
printf("0) Quit\n");
}

/**
 * calculate - Performs the selected arithmetic operation
 * @choice: Selected operation
 * @a: First operand
 * @b: Second operand
 *
 * Return: Result of the operation
 */
double calculate(int choice, double a, double b)
{
switch (choice)
{
case 1:
return (a + b);
case 2:
return (a - b);
case 3:
return (a * b);
case 4:
return (a / b);
default:
return (0);
}
}

/**
 * main - Entry point of the calculator
 *
 * Return: Always 0
 */
int main(void)
{
int choice;
double a, b, result;

printf("Simple Calculator\n");
print_menu();

while (1)
{
printf("Choice: ");

if (scanf("%d", &choice) != 1)
return (0);

if (choice == 0)
{
printf("Bye!\n");
break;
}

if (choice < 0 || choice > 4)
{
printf("Invalid choice\n");
continue;
}

printf("A: ");
if (scanf("%lf", &a) != 1)
return (0);

printf("B: ");
if (scanf("%lf", &b) != 1)
return (0);

if (choice == 4 && b == 0)
{
printf("Error: division by zero\n");
continue;
}

result = calculate(choice, a, b);

if (result == 0)
result = 0.0;

printf("Result: %g\n", result);
}

return (0);
}
