# C++ Course Exercises

A collection of programming exercises completed as part of the Huawei DED course.

The repository currently includes examples of:

- string length, copying, concatenation and comparison;
- bubble sort with a comparator function;
- working with arrays and two-dimensional matrices;
- triangular matrix indexing and output.

Each exercise is kept as a small standalone program so its implementation can be studied independently.

## Run the examples

Each source file defines its own `main`. Build the examples separately.

```sh
g++ -std=c++17 My_string_functions.cpp -o strings && ./strings
g++ -std=c++17 Sorting.cpp -o sorting && ./sorting
g++ -std=c++17 Triangl_matrix.cpp -o matrix && ./matrix
```
