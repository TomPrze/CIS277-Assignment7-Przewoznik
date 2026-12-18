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
student_tests.cpp contains the following tests for the merge sort:

1. Main Example: Checks if the five example records are sorted by location and then by room ID.
2. Empty Vector: Checks if sorting an empty vector works correctly.
3. One Room: Checks if a vector containing one room remains unchanged.
4. Sorted Input: Checks if an already sorted vector remains sorted.
5. Reverse-sorted Input: Checks if records in reverse order are sorted correctly.
6. Empty Name and ID = 0: Checks if an empty location name and an ID of 0 are handled correctly.

#### RESULTS:
```
Test 1 passed: Assignment example
Test 2 passed: Empty vector
Test 3 passed: One room
Test 4 passed: Already-sorted input
Test 5 passed: Reverse-sorted input
Test 6 passed: Empty name and ID zero
```
All student tests passed.

### Public Tests
```
PASS  empty
PASS  singleton
PASS  two out of order
PASS  campus directory
PASS  same location, numeric IDs
PASS  case, prefixes, and an empty location
PASS  already sorted
PASS  reverse sorted
```

### Validator
Successfully ran ```python validate.py``` with no errors.

## Analysis Questions
### 1. 
Left run: 
```
(24, Computer Lab), (31, Library), (17, Tutoring)
```
Right run: 
```
(11, Cafeteria), (10, Library)
```
The algorithm compares the first record in each run and selects the one that comes first alphabetically by location, using the ID when locations are the same.

Comparisons:
1. (24, Computer Lab) vs (11, Cafeteria): **(11, Cafeteria)**
2. (24, Computer Lab) vs. (31, Library): **(24, Computer Lab)**
3. (31, Library) vs. (10, Library): **(10, Library)**

The right run is now empty, so the remaining records, (31, Library) and (17, Tutoring), are added to the merged run.

Final merged run:
```
(11, Cafeteria), (24, Computer Lab), (10, Library), (31, Library), (17, Tutoring).
```
This preserves the ordering rule because each comparison selects the record that belongs first according to location and then numeric ID. Since both runs are already sorted, selecting the smaller front record keeps the merged run sorted.
### 2.

### 3.

### 4.


## AI Use
