## Student
Tomasz Przewoznik

## Design
Merge sort is used for this assignment. Merge sort works by dividing the vector into smaller sections until each section contains only one record. It then compares and combines the smaller sections in the correct order until the entire vector is sorted.

The program compares location names alphabetically in ascending order. If two locations have the same name, it compares their room IDs and places the smaller ID first.

## Predictions:
### Before Sorting:
| Input ID | Input Location |
|---|---|
| 24 | Computer Lab |
| 31 | Library |
| 17 | Tutoring |
| 10 | Library |
| 11 | Cafeteria |

### After Sorting:
| Expected ID | Expected Location |
|---|---|
| 11 | Cafeteria |
| 24 | Computer Lab |
| 10 | Library |
| 31 | Library |
| 17 | Tutoring |

The locations are sorted alphabetically. When two locations have the same name, the smaller ID number is placed first.

## How to Compile
A C++23-compatible compiler is required.

To compile main:
```sh
g++ -std=c++23 -Wall -Wextra -pedantic main.cpp CampusSort.cpp -o directory_demo
```
To compile the tests:
```sh
g++ -std=c++23 -Wall -Wextra -pedantic -I. tests/student_tests.cpp CampusSort.cpp -o student_tests
```

## How to Run
A C++23-compatible compiler is required.

To run main:
```sh
./directory_demo
```
To run the tests:
```sh
./student_tests
```

To run the validator:
```sh
python validate.py
```

## Tests and Results
### Student Tests


## Analysis Questions
### 1. 

### 2.

### 3.

### 4.


## AI Use
