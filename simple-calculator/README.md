# C - Simple Calculator

## Description

A terminal-based interactive calculator written in C.
The program supports four basic arithmetic operations
and runs until the user selects the quit option or
an input conversion fails.

## Compilation

gcc -Wall -Werror -Wextra -pedantic -std=gnu89 calculator.c -o calculator

## Usage

./calculator

Select an operation and enter two numeric operands.

## Supported Operations

- 1: Addition
- 2: Subtraction
- 3: Multiplication
- 4: Division
- 0: Quit

## Numeric Behavior

Menu choices are stored as integers.
Operands and results are stored as doubles.

The calculator supports integer and decimal values.
Results are displayed using the %g format specifier,
with six significant digits by default.

Negative zero is normalized to positive zero.

## Error Handling

- Invalid numeric choices display "Invalid choice".
- Division by zero displays "Error: division by zero".
- Option 0 displays "Bye!" and exits the program.

## Program Structure

- print_menu(): Displays the available operations.
- calculate(): Computes and returns the arithmetic result.
- main(): Handles user input, validation, errors and output.

## Known Limitations

- Failed input conversions terminate the program.
- Mixed numeric and non-numeric input is not fully validated.
- Floating-point precision is limited.
- Arithmetic overflow is not explicitly handled.