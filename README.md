# Structured Programming Concepts (26CSE0105)

> **Name:** **Sehjal Saxena**  
> **Roll No.:** **2610990090**  
> **Section:** **G9** · **Semester:** **1**  
> **Course:** **Structured Programming Concepts (26CSE0105)**

A complete first-semester C programming repository containing **171 topic-wise practice programs** across 13 folders, **mini projects**, and the **30-experiment SPC Practical File** (with sample inputs, recorded outputs, and PDF).

---

## Repository Structure

```text
SPC1/
├── Basics/                  # 12 programs: syntax, variables, constants, scope, storage classes, enums
├── Input & Output/          #  9 programs: scanf/printf formatting, chars, sentences, arrays, formulas
├── Operators/               # 11 programs: arithmetic, relational, logical, bitwise, precedence, ternary
├── Decision Making/         # 16 programs: if-else, nested if, switch-case, slabs, quadratic & leap year
├── Loops/                   # 26 programs: for/while/do-while, patterns, number systems, GCD/LCM, primes
├── Functions/               # 15 programs: prototypes, call by value/reference, recursion, Tower of Hanoi
├── Arrays/                  # 26 programs: 1D/2D arrays, searching, sorting, matrix operations
├── Strings/                 # 10 programs: traversal, palindrome, case conversion, word counts, sorting
├── Pointers/                # 14 programs: pointer arithmetic, arrays, strings, void/NULL, function ptrs
├── Structure Unions/        # 10 programs: structs, nested structs, typedef, unions, struct functions
├── Dynamic Memory/          #  8 programs: malloc, calloc, realloc, free, dynamic 2D arrays & structs
├── File Handling/           #  9 programs: text/binary/CSV files, fseek/ftell/rewind, file stats & copy
├── Projects/                #  5 programs: student records, employee, bank, quiz game, Tic-Tac-Toe
├── Practical-File/          # 30 SPC practical experiments, inputs, recorded outputs, script & PDF
└── scripts/                 # build.sh, run.sh, check_spc.sh helper scripts
```

---

## Requirements

- **GCC** (or any C11-compatible compiler)
- **Bash** (optional, for running the helper scripts under `scripts/` and `Practical-File/scripts/`)

---

## Build and Run

### Compile and run a single program

```bash
gcc -Wall -Wextra -std=c11 "Basics/hello_world.c" -o hello_world -lm
./hello_world
```

> Programs that use `<math.h>` (such as `quadratic_roots.c`, `compound_interest.c`, `prime_check.c`, and Practical File `09_math_expressions.c`) require `-lm` on Linux/macOS.

### Using helper scripts

```bash
# Compile every .c program in the repository into build/
./scripts/build.sh

# Compile and run a single program (files created by File Handling/Projects go to build/workdir/)
./scripts/run.sh Loops/pascals_triangle

# Run all 30 Practical File experiments against tests/inputs/
cd Practical-File && ./scripts/run_all.sh
```

---

## Topic-Wise Programs (`171` Programs)

| Folder | Programs | Key Concepts Covered | Jump to Section |
|---|---:|---|---|
| **Basics** | 12 | Hello World, variables, constants, data types, `sizeof`, scope, storage classes, `enum` | [View](#basics-12) |
| **Input & Output** | 9 | `printf`/`scanf`, format specifiers, chars, sentences, array I/O, interest formulas | [View](#input--output-9) |
| **Operators** | 11 | Arithmetic, `/`/`%` digit & time math, relational, logical, bitwise, ternary, precedence | [View](#operators-11) |
| **Decision Making** | 16 | `if-else`, slabs, nested `if`, `switch-case`, quadratic roots, leap year, triangle type | [View](#decision-making-16) |
| **Loops** | 26 | `for`/`while`/`do-while`, `break`/`continue`, star/number patterns, primes, strong/Harshad | [View](#loops-26) |
| **Functions** | 15 | Prototypes, pass by value/reference, `static` locals, recursion, Tower of Hanoi | [View](#functions-15) |
| **Arrays** | 26 | Linear/binary search, bubble/selection/insertion sort, merge, 2D matrices, sparse | [View](#arrays-26) |
| **Strings** | 10 | `strlen`/`strcpy`/`strcmp`/`strcat`, manual ops, palindrome, case toggle, sorting | [View](#strings-10) |
| **Pointers** | 14 | `&`/`*`, arithmetic, arrays, strings, `NULL`/`void *`, `**`, function pointers | [View](#pointers-14) |
| **Structure Unions** | 10 | `struct`, nested structs, arrays/pointers of structs, `typedef`, `union` vs `struct` | [View](#structure-unions-10) |
| **Dynamic Memory** | 8 | `malloc()`, `calloc()`, `realloc()`, `free()`, dynamic 2D arrays & struct arrays | [View](#dynamic-memory-8) |
| **File Handling** | 9 | Text read/write/append, copy, word/line stats, CSV, binary I/O, `fseek`/`ftell` | [View](#file-handling-9) |
| **Projects** | 5 | Menu-driven record systems, banking, C quiz, console Tic-Tac-Toe | [View](#projects-5) |

---

### Basics (12)

| Program | Description | Source |
|---|---|---|
| ASCII Value Converter | Prints ASCII code of a character and converts code back to character | [`ascii_value.c`](Basics/ascii_value.c) |
| Constants: `const` and `#define` | Demonstrates a `const` variable and a `#define` macro constant | [`constants.c`](Basics/constants.c) |
| Enumeration (`enum`) Example | Defines an `enum` for days of the week and maps input to day names | [`enum_example.c`](Basics/enum_example.c) |
| Escape Sequences in C | Demonstrates `\n`, `\t`, `\\`, `\"`, `\'` in `printf()` | [`escape_sequences.c`](Basics/escape_sequences.c) |
| Hello World | Basic structure of a C program printing greetings to stdout | [`hello_world.c`](Basics/hello_world.c) |
| Common Library Functions | Uses functions from `string.h`, `math.h`, `ctype.h`, `stdlib.h`, and `time.h` | [`library_functions.c`](Basics/library_functions.c) |
| Output Functions | Prints strings, characters, and floats using `printf`, `puts`, and `putchar` | [`print_formats.c`](Basics/print_formats.c) |
| Size of Data Types | Uses `sizeof` to print memory sizes of basic types and arrays | [`sizeof_datatypes.c`](Basics/sizeof_datatypes.c) |
| Storage Classes in C | Demonstrates `auto`, `static`, `register`, and `extern` storage classes | [`storage_classes.c`](Basics/storage_classes.c) |
| Swap Two Numbers | Swaps two integers with and without a temporary variable | [`swap_two_numbers.c`](Basics/swap_two_numbers.c) |
| Variable Declaration & Init | Declares variables of different data types and prints them | [`variable_declaration.c`](Basics/variable_declaration.c) |
| Variable Scope | Shows global, local, and block scope shadowing | [`variable_scope.c`](Basics/variable_scope.c) |

### Input & Output (9)

| Program | Description | Source |
|---|---|---|
| Area and Perimeter of Shapes | Reads rectangle/circle dimensions and prints area and perimeter | [`area_and_perimeter.c`](Input%20%26%20Output/area_and_perimeter.c) |
| Temperature Converter | Converts Celsius to Fahrenheit and Fahrenheit to Celsius | [`celsius_to_fahrenheit.c`](Input%20%26%20Output/celsius_to_fahrenheit.c) |
| Character Input | Reads and prints a single character | [`character_input.c`](Input%20%26%20Output/character_input.c) |
| Compound Interest | Computes $A = P(1 + r/100)^t$ using `pow()` | [`compound_interest.c`](Input%20%26%20Output/compound_interest.c) |
| Formatted Output with `printf()` | Demonstrates field width, zero-padding, alignment, and precision | [`formatted_output.c`](Input%20%26%20Output/formatted_output.c) |
| Input and Display Array Elements | Reads five integers into an array and prints them with indices | [`input_array_elements.c`](Input%20%26%20Output/input_array_elements.c) |
| Input a Full Sentence | Reads a whole line with spaces using a safe width limit | [`input_sentence.c`](Input%20%26%20Output/input_sentence.c) |
| Simple Interest Calculator | Computes simple interest and total amount from P, R, T | [`simple_interest.c`](Input%20%26%20Output/simple_interest.c) |
| Sum of Two Numbers | Reads two integers and prints their sum | [`sum_of_two_numbers.c`](Input%20%26%20Output/sum_of_two_numbers.c) |

### Operators (11)

| Program | Description | Source |
|---|---|---|
| Count Set Bits of a Number | Counts 1 bits in an integer using `&` and `>>` | [`bitwise_count_set_bits.c`](Operators/bitwise_count_set_bits.c) |
| Bitwise Even/Odd & Power of 2 | Uses bitwise `&` to check even/odd and power-of-2 property | [`bitwise_even_odd.c`](Operators/bitwise_even_odd.c) |
| Swap Using Bitwise XOR | Swaps two integers in place using `^` without a third variable | [`bitwise_swap.c`](Operators/bitwise_swap.c) |
| Days to Years, Weeks & Days | Converts total days into years (365d), weeks, and remaining days | [`days_to_years_weeks_days.c`](Operators/days_to_years_weeks_days.c) |
| Sum of First and Last Digit | Adds first and last digit of a 4-digit number | [`first_last_digit_sum.c`](Operators/first_last_digit_sum.c) |
| Operator Precedence & Associativity | Demonstrates how precedence and associativity affect evaluation | [`operator_precedence.c`](Operators/operator_precedence.c) |
| Operators in C | Arithmetic, relational, logical, assignment, increment/decrement, and bitwise | [`operators_demo.c`](Operators/operators_demo.c) |
| Prefix vs Postfix Increment/Decrement | Compares `++x`/`--x` and `x++`/`x--` in expressions | [`pre_post_increment.c`](Operators/pre_post_increment.c) |
| Reverse a Four Digit Number | Reverses a 4-digit number using only `/` and `%` | [`reverse_four_digit_number.c`](Operators/reverse_four_digit_number.c) |
| Seconds to `HH:MM:SS` | Converts total seconds into formatted hours, minutes, and seconds | [`seconds_to_hms.c`](Operators/seconds_to_hms.c) |
| Type Casting, Ternary & Comma | Implicit/explicit casting, `?:`, and comma operators | [`type_casting_ternary.c`](Operators/type_casting_ternary.c) |

### Decision Making (16)

| Program | Description | Source |
|---|---|---|
| ATM Withdrawal Approval | Validates withdrawal rules (multiple of 100, `<= 20000`, min balance `500`) | [`atm_withdrawal.c`](Decision%20Making/atm_withdrawal.c) |
| Energy Bill Calculator | Slab-based electricity bill with surcharge and fixed charge | [`energy_bill_calculator.c`](Decision%20Making/energy_bill_calculator.c) |
| Even or Odd Check | Checks whether an entered integer is even or odd | [`even_or_odd.c`](Decision%20Making/even_or_odd.c) |
| Grade Calculator | Calculates percentage from 5 subjects and assigns a letter grade | [`grade_calculator.c`](Decision%20Making/grade_calculator.c) |
| Gross Salary Calculator | Computes gross salary from basic pay using HRA & DA slabs | [`gross_salary.c`](Decision%20Making/gross_salary.c) |
| If-Else Statement | Decides pass or fail from entered marks | [`if_else.c`](Decision%20Making/if_else.c) |
| Largest of Three Numbers | Finds the maximum among three integers using an `if-else if` ladder | [`largest_of_three.c`](Decision%20Making/largest_of_three.c) |
| Leap Year Checker | Outputs `1` for leap year, `0` otherwise | [`leap_year.c`](Decision%20Making/leap_year.c) |
| Nearest Cargo Weight to 100 | Picks whichever of two crate weights is closer to 100 | [`nearest_to_100.c`](Decision%20Making/nearest_to_100.c) |
| Nested If - Voting Eligibility | Checks age and citizenship using nested `if` | [`nested_if.c`](Decision%20Making/nested_if.c) |
| Profit or Loss Calculator | Calculates profit/loss amount and percentage from CP and SP | [`profit_or_loss.c`](Decision%20Making/profit_or_loss.c) |
| Roots of a Quadratic Equation | Solves $ax^2 + bx + c = 0$ (real, equal, or complex roots) | [`quadratic_roots.c`](Decision%20Making/quadratic_roots.c) |
| Simple Arithmetic Calculator | Evaluates `+`, `-`, `*`, `/`, `%` using `switch` with zero checks | [`simple_calculator.c`](Decision%20Making/simple_calculator.c) |
| Switch Statement - Menu Calculator | Selects arithmetic operation with `switch` | [`switch_statement.c`](Decision%20Making/switch_statement.c) |
| Triangle Validity and Type | Validates triangle sides and classifies Equilateral/Isosceles/Scalene | [`triangle_type.c`](Decision%20Making/triangle_type.c) |
| Vowel or Consonant Checker | Classifies an input character using `ctype.h` and `switch` | [`vowel_or_consonant.c`](Decision%20Making/vowel_or_consonant.c) |

### Loops (26)

| Program | Description | Source |
|---|---|---|
| Armstrong Number Check | Checks whether an $n$-digit integer equals the sum of $n$-th powers of digits | [`armstrong_number.c`](Loops/armstrong_number.c) |
| Binary to Decimal | Converts a binary number into decimal | [`binary_to_decimal.c`](Loops/binary_to_decimal.c) |
| Break and Continue in Loops | Ignores negative inputs with `continue` and stops at `0` with `break` | [`break_and_continue.c`](Loops/break_and_continue.c) |
| Bus Occupancy Tracker | Tracks passenger count across stops and reports peak occupancy | [`bus_occupancy_tracker.c`](Loops/bus_occupancy_tracker.c) |
| Butterfly Pattern | Prints a symmetric star butterfly pattern for $n$ rows | [`butterfly_pattern.c`](Loops/butterfly_pattern.c) |
| Decimal to Binary | Converts decimal to binary by repeated division by 2 | [`decimal_to_binary.c`](Loops/decimal_to_binary.c) |
| Do-While Input Validation | Repeats prompt until marks are in range `0..100` | [`do_while_validation.c`](Loops/do_while_validation.c) |
| Factorial using Loop | Computes $n!$ iteratively using a `for` loop | [`factorial_loop.c`](Loops/factorial_loop.c) |
| Fibonacci Series using Loop | Prints the first $n$ Fibonacci terms iteratively | [`fibonacci_series.c`](Loops/fibonacci_series.c) |
| Floyd's Triangle | Prints Floyd's triangle of $n$ rows with consecutive numbers | [`floyds_triangle.c`](Loops/floyds_triangle.c) |
| For Loop Basics | Prints a multiplication table and sum of first $n$ numbers | [`for_loop_basics.c`](Loops/for_loop_basics.c) |
| GCD and LCM of Two Numbers | Computes GCD (Euclid's algorithm) and derives LCM | [`gcd_lcm.c`](Loops/gcd_lcm.c) |
| Harshad (Niven) Number Check | Checks if a positive integer is divisible by the sum of its digits | [`harshad_number.c`](Loops/harshad_number.c) |
| Hollow Diamond Pattern | Prints a hollow diamond made of border stars | [`hollow_diamond.c`](Loops/hollow_diamond.c) |
| Multiplication Table | Prints the multiplication table of $n$ up to a limit | [`multiplication_table.c`](Loops/multiplication_table.c) |
| Number Triangle | Prints `1 2 3 ... i` per row with left padding | [`number_triangle.c`](Loops/number_triangle.c) |
| Palindrome Number Check | Reverses an integer and checks if it is a palindrome | [`palindrome_number.c`](Loops/palindrome_number.c) |
| Palindromic Number Pyramid | Prints a symmetric palindromic number pyramid | [`palindromic_number_pyramid.c`](Loops/palindromic_number_pyramid.c) |
| Pascal's Triangle | Prints Pascal's triangle using binomial coefficient recurrence | [`pascals_triangle.c`](Loops/pascals_triangle.c) |
| Perfect Number Check | Checks if a number equals the sum of its proper divisors | [`perfect_number.c`](Loops/perfect_number.c) |
| Positive Number Filter | Sums positive inputs from $n$ values while skipping non-positives | [`positive_number_filter.c`](Loops/positive_number_filter.c) |
| Powers of a Number | Prints $n^0$ through $n^{10}$ by repeated multiplication | [`power_table.c`](Loops/power_table.c) |
| Prime Number Check | Tests primality by checking divisors up to $\sqrt{n}$ | [`prime_check.c`](Loops/prime_check.c) |
| Print the Alphabet | Prints `a-z`, `z-a`, and `A-Z` using character loops | [`print_alphabet.c`](Loops/print_alphabet.c) |
| Right Aligned Star Pyramid | Prints a right-aligned star pyramid | [`star_pyramid.c`](Loops/star_pyramid.c) |
| Strong Number Check | Checks if a number equals the sum of factorials of its digits (e.g., `145`) | [`strong_number.c`](Loops/strong_number.c) |

### Functions (15)

| Program | Description | Source |
|---|---|---|
| Factorial using Recursion | Computes $n!$ recursively | [`factorial_recursion.c`](Functions/factorial_recursion.c) |
| Fibonacci Series using Recursion | Prints the first $n$ Fibonacci numbers recursively | [`fibonacci_recursion.c`](Functions/fibonacci_recursion.c) |
| Calling a Function | Demonstrates calling a `void` function from `main()` | [`function_call.c`](Functions/function_call.c) |
| Function with Parameters & Return | Defines `add(a, b)` and prints its returned value | [`function_definition.c`](Functions/function_definition.c) |
| Function Prototype | Declares `multiply()` before `main()` and defines it afterwards | [`function_prototype.c`](Functions/function_prototype.c) |
| GCD using Recursion | Recursive Euclidean algorithm for GCD | [`gcd_recursion.c`](Functions/gcd_recursion.c) |
| Pass by Reference | Modifies caller variables using pointer parameters | [`pass_by_reference.c`](Functions/pass_by_reference.c) |
| Call by Value | Shows parameter changes inside a function do not affect the caller | [`pass_by_value.c`](Functions/pass_by_value.c) |
| Power using Recursion | Computes $\text{base}^{\text{exp}}$ recursively using fast exponentiation | [`power_recursion.c`](Functions/power_recursion.c) |
| Prime Numbers in Range | Uses an `isPrime()` helper to list primes in an interval | [`prime_range_function.c`](Functions/prime_range_function.c) |
| Print `1` to `n` using Recursion | Prints `1..n` while unwinding the recursion stack | [`print_1_to_n_recursion.c`](Functions/print_1_to_n_recursion.c) |
| Static Local Variable in Function | Shows how a `static` variable retains state across function calls | [`static_variable_function.c`](Functions/static_variable_function.c) |
| Sum of Digits using Recursion | Recursively sums digits of an integer | [`sum_of_digits.c`](Functions/sum_of_digits.c) |
| Sum of Natural Numbers | Computes $1 + 2 + \dots + n$ recursively | [`sum_of_natural_numbers.c`](Functions/sum_of_natural_numbers.c) |
| Tower of Hanoi | Solves the Tower of Hanoi puzzle for $n$ disks recursively | [`tower_of_hanoi.c`](Functions/tower_of_hanoi.c) |

### Arrays (26)

| Program | Description | Source |
|---|---|---|
| Sort Characters Alphabetically | Sorts an array of characters in ascending order | [`alphabet_sort.c`](Arrays/alphabet_sort.c) |
| Array Declaration and Access | Declares, initializes, modifies, and traverses arrays | [`array_declaration.c`](Arrays/array_declaration.c) |
| Delete an Element from an Array | Deletes an element at a 1-based position by shifting left | [`array_delete.c`](Arrays/array_delete.c) |
| Insert an Element into an Array | Inserts an element at a 1-based position by shifting right | [`array_insert.c`](Arrays/array_insert.c) |
| Maximum Element of an Array | Finds the largest value in a 1D array | [`array_maximum.c`](Arrays/array_maximum.c) |
| Reverse an Array | Reverses an array in place using two-end swapping | [`array_reverse.c`](Arrays/array_reverse.c) |
| Sort an Array (Bubble Sort) | Sorts integers in ascending order with bubble sort | [`array_sort.c`](Arrays/array_sort.c) |
| Sum of Array Elements | Computes the sum of all array elements | [`array_sum.c`](Arrays/array_sum.c) |
| Binary Search in a Sorted Array | Searches a sorted ascending array in $O(\log n)$ time | [`binary_search.c`](Arrays/binary_search.c) |
| Common Elements of Two Matrices | Prints elements common to two matrices | [`common_elements.c`](Arrays/common_elements.c) |
| Sum of Diagonals of Square Matrix | Finds primary, secondary, and combined diagonal sums | [`diagonal_sum.c`](Arrays/diagonal_sum.c) |
| Check if Two Matrices are Identical | Compares two `3x3` matrices element by element | [`identical_matrices.c`](Arrays/identical_matrices.c) |
| Insertion Sort | Sorts an array by inserting each element into its sorted prefix | [`insertion_sort.c`](Arrays/insertion_sort.c) |
| Linear Search in an Array | Finds the index of a target element in a 1D array | [`linear_search.c`](Arrays/linear_search.c) |
| Matrix Addition | Adds two `2x3` matrices | [`matrix_addition.c`](Arrays/matrix_addition.c) |
| Matrix Multiplication | Multiplies two compatible matrices $A_{r_1 \times c_1}$ and $B_{r_2 \times c_2}$ | [`matrix_multiplication.c`](Arrays/matrix_multiplication.c) |
| Row-wise and Column-wise Max | Prints the maximum of every row and column of a matrix | [`matrix_row_column_max.c`](Arrays/matrix_row_column_max.c) |
| Transpose of a Matrix | Prints the transpose of a matrix | [`matrix_transpose.c`](Arrays/matrix_transpose.c) |
| Merge Two Sorted Arrays | Merges two sorted arrays into a single sorted array | [`merge_sorted_arrays.c`](Arrays/merge_sorted_arrays.c) |
| Remove Duplicates from Array | Removes duplicate elements while keeping first occurrence order | [`remove_duplicates.c`](Arrays/remove_duplicates.c) |
| Rotate a Matrix by 180 Degrees | Rotates a matrix 180 degrees in place | [`rotate_matrix_180.c`](Arrays/rotate_matrix_180.c) |
| Second Largest Element | Finds the second largest distinct element of an array | [`second_largest.c`](Arrays/second_largest.c) |
| Selection Sort | Sorts an array by repeatedly selecting the minimum element | [`selection_sort.c`](Arrays/selection_sort.c) |
| Sort Every Row of a Matrix | Sorts each row of a `3x3` matrix in ascending order | [`sort_matrix_rows.c`](Arrays/sort_matrix_rows.c) |
| Sparse Matrix Check | Checks if more than half of a matrix's elements are zero | [`sparse_matrix.c`](Arrays/sparse_matrix.c) |
| Symmetric Matrix Check | Checks whether a square matrix equals its transpose | [`symmetric_matrix.c`](Arrays/symmetric_matrix.c) |

### Strings (10)

| Program | Description | Source |
|---|---|---|
| Case Conversion | Converts text to uppercase, lowercase, and toggled case | [`case_conversion.c`](Strings/case_conversion.c) |
| Character Frequency | Counts occurrences of a chosen character in a string | [`character_frequency.c`](Strings/character_frequency.c) |
| Count Words, Digits & Chars | Counts words, alphabets, digits, spaces, and special characters | [`count_words_chars.c`](Strings/count_words_chars.c) |
| Manual String Operations | Implements `strlen`, `strcpy`, and `strcmp` without `string.h` | [`manual_string_ops.c`](Strings/manual_string_ops.c) |
| Sort Strings Alphabetically | Sorts a list of names lexicographically using `strcmp`/`strcpy` | [`sort_strings.c`](Strings/sort_strings.c) |
| String Basics | Creates, prints, measures (`strlen`), and compares (`strcmp`) strings | [`string_basics.c`](Strings/string_basics.c) |
| Concatenate Two Strings | Joins two strings using `strcat()` | [`string_concat.c`](Strings/string_concat.c) |
| String Palindrome Check | Checks if a word is a palindrome (case-insensitive) | [`string_palindrome.c`](Strings/string_palindrome.c) |
| Reverse a String | Reverses a string in place from both ends | [`string_reverse.c`](Strings/string_reverse.c) |
| Count Vowels and Consonants | Counts vowels and consonants in a line of text | [`vowels_consonants.c`](Strings/vowels_consonants.c) |

### Pointers (14)

| Program | Description | Source |
|---|---|---|
| Array of String Pointers | Stores and traverses `const char *[]` subject names | [`array_of_pointers.c`](Pointers/array_of_pointers.c) |
| Function Pointer Basics | Uses a function pointer callback for arithmetic operations | [`function_pointer_basics.c`](Pointers/function_pointer_basics.c) |
| Address of a Variable | Prints a variable's value and memory address using `&` | [`memory_address.c`](Pointers/memory_address.c) |
| Modify an Array through Pointer | Passes an array pointer to a function to update elements | [`modify_array_using_pointer.c`](Pointers/modify_array_using_pointer.c) |
| `NULL` Pointer and `void` Pointer | Safe `NULL` checking and generic `void *` casting | [`null_and_void_pointer.c`](Pointers/null_and_void_pointer.c) |
| Pointer Arithmetic | Increments/decrements pointers and accesses array elements | [`pointer_arithmetic.c`](Pointers/pointer_arithmetic.c) |
| Largest Element using Pointer | Contrasts `*p + i` with `*(p + i)` to find max element | [`pointer_array_largest.c`](Pointers/pointer_array_largest.c) |
| Reverse Array using Pointers | Reverses an array with start and end pointers | [`pointer_array_reverse.c`](Pointers/pointer_array_reverse.c) |
| Sum of Array using Pointer | Sums array elements via pointer traversal | [`pointer_array_sum.c`](Pointers/pointer_array_sum.c) |
| Pointer Basics | Demonstrates `&`, `*`, and indirect modification | [`pointer_basics.c`](Pointers/pointer_basics.c) |
| Pointer to Pointer | Passes `int **` to modify a caller's pointer | [`pointer_to_pointer.c`](Pointers/pointer_to_pointer.c) |
| Print String using Pointer | Traverses a string with `char *` until `'\0'` | [`print_string_pointer.c`](Pointers/print_string_pointer.c) |
| String Length & Copy via Pointers | Computes length and copies strings with pointer arithmetic | [`string_length_pointer.c`](Pointers/string_length_pointer.c) |
| Swap Two Numbers using Pointers | Swaps two caller variables via pointer parameters | [`swap_using_pointer.c`](Pointers/swap_using_pointer.c) |

### Structure Unions (10)

| Program | Description | Source |
|---|---|---|
| Array of Structures | Stores ID and salary of five employees in a struct array | [`array_of_structures.c`](Structure%20Unions/array_of_structures.c) |
| Complex Number Arithmetic | Adds and multiplies two complex numbers using `struct` | [`complex_arithmetic.c`](Structure%20Unions/complex_arithmetic.c) |
| Declaring a Structure | Defines an employee struct, assigns fields, and prints them | [`declare_structure.c`](Structure%20Unions/declare_structure.c) |
| Nested Structures | Embeds `struct Date` inside `struct Student` | [`nested_structure.c`](Structure%20Unions/nested_structure.c) |
| Pointer to a Structure | Accesses struct members through a pointer via `->` | [`pointer_to_structure.c`](Structure%20Unions/pointer_to_structure.c) |
| Passing & Returning Structures | Passes structs by value/pointer and returns a normalized struct | [`structure_to_function.c`](Structure%20Unions/structure_to_function.c) |
| Student Topper Finder | Finds highest-scoring student and class average from struct array | [`student_topper.c`](Structure%20Unions/student_topper.c) |
| `typedef` - Type Aliases | Creates aliases for primitive types and structures | [`typedef_alias.c`](Structure%20Unions/typedef_alias.c) |
| Union Basics | Demonstrates shared memory layout across union members | [`union_basics.c`](Structure%20Unions/union_basics.c) |
| Union vs Structure | Compares memory sizes of a `struct` and a `union` | [`union_vs_structure.c`](Structure%20Unions/union_vs_structure.c) |

### Dynamic Memory (8)

| Program | Description | Source |
|---|---|---|
| Dynamic Memory with `calloc()` | Allocates zero-initialized array memory at runtime | [`calloc_example.c`](Dynamic%20Memory/calloc_example.c) |
| Dynamic 2D Array (Matrix) | Allocates and frees an $r \times c$ matrix using `int **` | [`dynamic_2d_array.c`](Dynamic%20Memory/dynamic_2d_array.c) |
| Growable Array using `realloc()` | Doubles heap capacity dynamically until sentinel `-1` | [`dynamic_growing_list.c`](Dynamic%20Memory/dynamic_growing_list.c) |
| Dynamic String Allocation | Allocates exact string memory and grows it with `realloc()` | [`dynamic_string.c`](Dynamic%20Memory/dynamic_string.c) |
| Dynamic Array of Structures | Allocates an array of `struct Student` at runtime with `calloc()` | [`dynamic_struct_array.c`](Dynamic%20Memory/dynamic_struct_array.c) |
| Releasing Memory with `free()` | Frees heap memory and sets pointer to `NULL` | [`free_memory.c`](Dynamic%20Memory/free_memory.c) |
| Dynamic Memory with `malloc()` | Allocates a student marks array dynamically | [`malloc_example.c`](Dynamic%20Memory/malloc_example.c) |
| Resizing Memory with `realloc()` | Allocates with `calloc()` and resizes with `realloc()` | [`realloc_example.c`](Dynamic%20Memory/realloc_example.c) |

### File Handling (9)

| Program | Description | Source |
|---|---|---|
| Append to a Text File | Opens a file in `"a"` mode to append notes without overwriting | [`append_text_file.c`](File%20Handling/append_text_file.c) |
| Read Binary File (`fread`) | Reads integers from `numbers.bin` | [`binary_read.c`](File%20Handling/binary_read.c) |
| Write Binary File (`fwrite`) | Writes integers to `numbers.bin` | [`binary_write.c`](File%20Handling/binary_write.c) |
| Copy a Text File | Copies file contents character by character (`fgetc`/`fputc`) | [`copy_file.c`](File%20Handling/copy_file.c) |
| Count File Statistics | Counts characters, words, and lines in a text file | [`count_file_stats.c`](File%20Handling/count_file_stats.c) |
| Write and Read a CSV File | Writes student marks to CSV and reads them back | [`csv_file.c`](File%20Handling/csv_file.c) |
| `fseek`, `ftell`, and `rewind` | Demonstrates random-access file positioning | [`fseek_ftell_rewind.c`](File%20Handling/fseek_ftell_rewind.c) |
| Formatted Student File Records | Saves and loads formatted records with `fprintf()`/`fscanf()` | [`student_file_records.c`](File%20Handling/student_file_records.c) |
| Write and Read Text File | Creates a text file with `fprintf()` and reads with `fgets()` | [`write_and_read_text.c`](File%20Handling/write_and_read_text.c) |

### Projects (5)

| Program | Description | Source |
|---|---|---|
| Bank Account Management System | Menu-driven account creation, deposit, withdrawal, and listing | [`bank_account_system.c`](Projects/bank_account_system.c) |
| Employee Management System | Stores employee ID, name, address, and salary using nested structs | [`employee_management.c`](Projects/employee_management.c) |
| C Programming Quiz Game | Interactive 5-question multiple-choice quiz with score summary | [`quiz_game.c`](Projects/quiz_game.c) |
| Student Record System | Menu-driven binary-file CRUD (`students.dat`) for student records | [`student_record_system.c`](Projects/student_record_system.c) |
| Tic-Tac-Toe Game | Two-player console Tic-Tac-Toe with move and win/draw checks | [`tic_tac_toe.c`](Projects/tic_tac_toe.c) |

---

## SPC Practical File (`Practical-File/`)

The [`Practical-File/`](Practical-File/README.md) directory contains the official **30-experiment SPC Practical File** along with sample inputs ([`tests/inputs/`](Practical-File/tests/inputs/)), recorded outputs ([`outputs/`](Practical-File/outputs/)), automation script ([`scripts/run_all.sh`](Practical-File/scripts/run_all.sh)), and the compiled PDF ([`SehjalSaxena_2610990090_SPC_Practical_File.pdf`](Practical-File/SehjalSaxena_2610990090_SPC_Practical_File.pdf)).

| No. | Topic | Source | Sample Output |
|---|---|---|---|
| 01 | Hello, World! | [`01_hello_world.c`](Practical-File/src/01_hello_world.c) | [`01_hello_world.txt`](Practical-File/outputs/01_hello_world.txt) |
| 02 | Hello, C! with a comment | [`02_hello_c_comment.c`](Practical-File/src/02_hello_c_comment.c) | [`02_hello_c_comment.txt`](Practical-File/outputs/02_hello_c_comment.txt) |
| 03 | Area of a circle using `#define` | [`03_area_of_circle.c`](Practical-File/src/03_area_of_circle.c) | [`03_area_of_circle.txt`](Practical-File/outputs/03_area_of_circle.txt) |
| 04 | Input and output of name, age and marks | [`04_input_output.c`](Practical-File/src/04_input_output.c) | [`04_input_output.txt`](Practical-File/outputs/04_input_output.txt) |
| 05 | Variables, constants and data types | [`05_variables_constants.c`](Practical-File/src/05_variables_constants.c) | [`05_variables_constants.txt`](Practical-File/outputs/05_variables_constants.txt) |
| 06 | Size of data types using `sizeof` | [`06_sizeof_datatypes.c`](Practical-File/src/06_sizeof_datatypes.c) | [`06_sizeof_datatypes.txt`](Practical-File/outputs/06_sizeof_datatypes.txt) |
| 07 | Arithmetic, relational, logical, assignment & bitwise operators | [`07_operators.c`](Practical-File/src/07_operators.c) | [`07_operators.txt`](Practical-File/outputs/07_operators.txt) |
| 08 | Ternary operator and type casting | [`08_ternary_typecasting.c`](Practical-File/src/08_ternary_typecasting.c) | [`08_ternary_typecasting.txt`](Practical-File/outputs/08_ternary_typecasting.txt) |
| 09 | Mathematical expressions using `math.h` | [`09_math_expressions.c`](Practical-File/src/09_math_expressions.c) | [`09_math_expressions.txt`](Practical-File/outputs/09_math_expressions.txt) |
| 10 | Grade calculator using `if-else` ladder and `switch` | [`10_grade_if_switch.c`](Practical-File/src/10_grade_if_switch.c) | [`10_grade_if_switch.txt`](Practical-File/outputs/10_grade_if_switch.txt) |
| 11 | Sum of first $n$ natural numbers using `while` loop | [`11_sum_while.c`](Practical-File/src/11_sum_while.c) | [`11_sum_while.txt`](Practical-File/outputs/11_sum_while.txt) |
| 12 | Armstrong number check using `for` loop | [`12_armstrong_number.c`](Practical-File/src/12_armstrong_number.c) | [`12_armstrong_number.txt`](Practical-File/outputs/12_armstrong_number.txt) |
| 13 | Digit count and reverse of a number using `do-while` | [`13_digits_reverse.c`](Practical-File/src/13_digits_reverse.c) | [`13_digits_reverse.txt`](Practical-File/outputs/13_digits_reverse.txt) |
| 14 | Fibonacci series | [`14_fibonacci_series.c`](Practical-File/src/14_fibonacci_series.c) | [`14_fibonacci_series.txt`](Practical-File/outputs/14_fibonacci_series.txt) |
| 15 | Vowel/consonant and positive/negative/zero using `switch` | [`15_vowel_sign_switch.c`](Practical-File/src/15_vowel_sign_switch.c) | [`15_vowel_sign_switch.txt`](Practical-File/outputs/15_vowel_sign_switch.txt) |
| 16 | Star patterns using nested loops | [`16_star_patterns.c`](Practical-File/src/16_star_patterns.c) | [`16_star_patterns.txt`](Practical-File/outputs/16_star_patterns.txt) |
| 17 | 6x6 multiplication table | [`17_multiplication_table.c`](Practical-File/src/17_multiplication_table.c) | [`17_multiplication_table.txt`](Practical-File/outputs/17_multiplication_table.txt) |
| 18 | Fibonacci, sum of evens, `break`/`continue`/`goto` | [`18_fibonacci_even_sum_jumps.c`](Practical-File/src/18_fibonacci_even_sum_jumps.c) | [`18_fibonacci_even_sum_jumps.txt`](Practical-File/outputs/18_fibonacci_even_sum_jumps.txt) |
| 19 | Prime numbers in an interval | [`19_prime_interval.c`](Practical-File/src/19_prime_interval.c) | [`19_prime_interval.txt`](Practical-File/outputs/19_prime_interval.txt) |
| 20 | Functions: factorial, prime check and swap using pointers | [`20_functions.c`](Practical-File/src/20_functions.c) | [`20_functions.txt`](Practical-File/outputs/20_functions.txt) |
| 21 | Storage classes: `auto`, `register`, `static`, `extern` | [`21_storage_classes.c`](Practical-File/src/21_storage_classes.c) | [`21_storage_classes.txt`](Practical-File/outputs/21_storage_classes.txt) |
| 22 | 1D array statistics and matrix addition | [`22_array_stats_matrix_add.c`](Practical-File/src/22_array_stats_matrix_add.c) | [`22_array_stats_matrix_add.txt`](Practical-File/outputs/22_array_stats_matrix_add.txt) |
| 23 | Duplicate elements in an array | [`23_duplicate_elements.c`](Practical-File/src/23_duplicate_elements.c) | [`23_duplicate_elements.txt`](Practical-File/outputs/23_duplicate_elements.txt) |
| 24 | Matrix multiplication (2x2) | [`24_matrix_multiplication.c`](Practical-File/src/24_matrix_multiplication.c) | [`24_matrix_multiplication.txt`](Practical-File/outputs/24_matrix_multiplication.txt) |
| 25 | Matrix transpose (2x3) | [`25_matrix_transpose.c`](Practical-File/src/25_matrix_transpose.c) | [`25_matrix_transpose.txt`](Practical-File/outputs/25_matrix_transpose.txt) |
| 26 | Array of structures: student details | [`26_student_structure.c`](Practical-File/src/26_student_structure.c) | [`26_student_structure.txt`](Practical-File/outputs/26_student_structure.txt) |
| 27 | Addition of distances using structures | [`27_distance_addition.c`](Practical-File/src/27_distance_addition.c) | [`27_distance_addition.txt`](Practical-File/outputs/27_distance_addition.txt) |
| 28 | Addition of complex numbers using structures | [`28_complex_addition.c`](Practical-File/src/28_complex_addition.c) | [`28_complex_addition.txt`](Practical-File/outputs/28_complex_addition.txt) |
| 29 | Employee records using nested array in structure | [`29_employee_structure.c`](Practical-File/src/29_employee_structure.c) | [`29_employee_structure.txt`](Practical-File/outputs/29_employee_structure.txt) |
| 30 | String operations menu (length, concat, copy, compare, reverse) | [`30_string_operations.c`](Practical-File/src/30_string_operations.c) | [`30_string_operations.txt`](Practical-File/outputs/30_string_operations.txt) |

---

## Notes

- All 171 topic programs compile cleanly with `gcc -Wall -Wextra -std=c11 -lm`.
- Compiled executables and temporary outputs should be kept out of version control (use `build/` via `scripts/build.sh` or `scripts/run.sh`).

---

## Author

| Name | Roll No. | Section | Semester | Course |
|---|---|---|---|---|
| **Sehjal Saxena** | **2610990090** | **G9** | **1** | **Structured Programming Concepts (26CSE0105)** |
