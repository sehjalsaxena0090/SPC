# SPC Practical File - C Programming

**Course:** Structured Programming Concepts (26CSE0105)
**Name:** Sehjal Saxena
**Roll No.:** 2610990090

A collection of 30 C programs written for the SPC practical file, covering input/output, data types, operators, control statements, loops, functions, storage classes, arrays, structures and strings. Each program has a sample input and its recorded output.

## Repository structure

```
.
├── src/                 # 30 C programs (01 - 30) + extras/
├── tests/inputs/        # Sample input used for each program
├── outputs/             # Recorded output of each program
├── scripts/run_all.sh   # Runs every program with its sample input
├── Makefile             # Build / run helper
└── .github/workflows/   # CI: compiles and runs all programs on every push
```

## Requirements

- GCC (or any C11-compatible compiler)
- `make` (optional, but recommended)

## Build and run

```bash
# Build all programs into build/
make

# Run a single experiment (e.g. experiment 07)
make run N=07

# Regenerate all outputs from tests/inputs/
make outputs

# Remove build files
make clean
```

Without `make`:

```bash
gcc -Wall -Wextra -std=c11 src/01_hello_world.c -o hello -lm
./hello
```

> Program 09 uses `math.h`, so compile it with `-lm` on Linux/macOS.

## Experiments

| No. | Topic | Source | Sample output |
|-----|-------|--------|---------------|
| 01 | Hello, World! | [`01_hello_world.c`](src/01_hello_world.c) | [output](outputs/01_hello_world.txt) |
| 02 | Hello, C! with a comment | [`02_hello_c_comment.c`](src/02_hello_c_comment.c) | [output](outputs/02_hello_c_comment.txt) |
| 03 | Area of a circle using #define | [`03_area_of_circle.c`](src/03_area_of_circle.c) | [output](outputs/03_area_of_circle.txt) |
| 04 | Input and output of name, age and marks | [`04_input_output.c`](src/04_input_output.c) | [output](outputs/04_input_output.txt) |
| 05 | Variables, constants and data types | [`05_variables_constants.c`](src/05_variables_constants.c) | [output](outputs/05_variables_constants.txt) |
| 06 | Size of data types using sizeof | [`06_sizeof_datatypes.c`](src/06_sizeof_datatypes.c) | [output](outputs/06_sizeof_datatypes.txt) |
| 07 | Arithmetic, relational, logical, assignment and bitwise operators | [`07_operators.c`](src/07_operators.c) | [output](outputs/07_operators.txt) |
| 08 | Ternary operator and type casting | [`08_ternary_typecasting.c`](src/08_ternary_typecasting.c) | [output](outputs/08_ternary_typecasting.txt) |
| 09 | Mathematical expressions using math.h | [`09_math_expressions.c`](src/09_math_expressions.c) | [output](outputs/09_math_expressions.txt) |
| 10 | Grade calculator using if-else ladder and switch | [`10_grade_if_switch.c`](src/10_grade_if_switch.c) | [output](outputs/10_grade_if_switch.txt) |
| 11 | Sum of first n natural numbers using while loop | [`11_sum_while.c`](src/11_sum_while.c) | [output](outputs/11_sum_while.txt) |
| 12 | Armstrong number check using for loop | [`12_armstrong_number.c`](src/12_armstrong_number.c) | [output](outputs/12_armstrong_number.txt) |
| 13 | Digit count and reverse of a number using do-while | [`13_digits_reverse.c`](src/13_digits_reverse.c) | [output](outputs/13_digits_reverse.txt) |
| 14 | Fibonacci series | [`14_fibonacci_series.c`](src/14_fibonacci_series.c) | [output](outputs/14_fibonacci_series.txt) |
| 15 | Vowel/consonant and positive/negative/zero using switch | [`15_vowel_sign_switch.c`](src/15_vowel_sign_switch.c) | [output](outputs/15_vowel_sign_switch.txt) |
| 16 | Star patterns using nested loops | [`16_star_patterns.c`](src/16_star_patterns.c) | [output](outputs/16_star_patterns.txt) |
| 17 | 6x6 multiplication table | [`17_multiplication_table.c`](src/17_multiplication_table.c) | [output](outputs/17_multiplication_table.txt) |
| 18 | Fibonacci, sum of evens, break/continue/goto | [`18_fibonacci_even_sum_jumps.c`](src/18_fibonacci_even_sum_jumps.c) | [output](outputs/18_fibonacci_even_sum_jumps.txt) |
| 19 | Prime numbers in an interval | [`19_prime_interval.c`](src/19_prime_interval.c) | [output](outputs/19_prime_interval.txt) |
| 20 | Functions: factorial, prime check and swap using pointers | [`20_functions.c`](src/20_functions.c) | [output](outputs/20_functions.txt) |
| 21 | Storage classes: auto, register, static, extern | [`21_storage_classes.c`](src/21_storage_classes.c) | [output](outputs/21_storage_classes.txt) |
| 22 | 1D array statistics and matrix addition | [`22_array_stats_matrix_add.c`](src/22_array_stats_matrix_add.c) | [output](outputs/22_array_stats_matrix_add.txt) |
| 23 | Duplicate elements in an array | [`23_duplicate_elements.c`](src/23_duplicate_elements.c) | [output](outputs/23_duplicate_elements.txt) |
| 24 | Matrix multiplication (2x2) | [`24_matrix_multiplication.c`](src/24_matrix_multiplication.c) | [output](outputs/24_matrix_multiplication.txt) |
| 25 | Matrix transpose (2x3) | [`25_matrix_transpose.c`](src/25_matrix_transpose.c) | [output](outputs/25_matrix_transpose.txt) |
| 26 | Array of structures: student details | [`26_student_structure.c`](src/26_student_structure.c) | [output](outputs/26_student_structure.txt) |
| 27 | Addition of distances using structures | [`27_distance_addition.c`](src/27_distance_addition.c) | [output](outputs/27_distance_addition.txt) |
| 28 | Addition of complex numbers using structures | [`28_complex_addition.c`](src/28_complex_addition.c) | [output](outputs/28_complex_addition.txt) |
| 29 | Employee records using nested array in structure | [`29_employee_structure.c`](src/29_employee_structure.c) | [output](outputs/29_employee_structure.txt) |
| 30 | String operations menu (length, concat, copy, compare, reverse) | [`30_string_operations.c`](src/30_string_operations.c) | [output](outputs/30_string_operations.txt) |
| Extra | Sparse matrix check | [`sparse_matrix.c`](src/extras/sparse_matrix.c) | [output](outputs/extra_sparse_matrix.txt) |

## Notes

- Compiled executables (`.exe`) are not tracked in the repository; they are generated by `make` and ignored via `.gitignore`.
- All programs compile cleanly with `-Wall -Wextra -std=c11`.

## Author

**Sehjal Saxena** - Roll No. 2610990090

## License

Released under the [MIT License](LICENSE).
