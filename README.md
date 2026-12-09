# C Programming Lab

A growing collection of C programs focused on logic building and problem-solving — from basics and patterns to sorting, strings, recursion and core data structures, plus a few playable console mini-projects.

![C Programming Lab — portfolio card](docs/card-screenshot.png)

## Programs Index

### Basics (`basics/`)
| Program | Concept |
|---|---|
| `ArmstrongNumber.c` | Armstrong numbers in a range |
| `PrimeNumbers.c` | Primes in a range |
| `Fibonacci.c` | Fibonacci series |
| `Factorial.c` | Factorial table with overflow guard |
| `PalindromeNumber.c` | Number palindrome check |

### Arrays, Searching & Sorting (`arrays/`)
| Program | Concept |
|---|---|
| `LargestElement.c` | Largest & smallest with positions |
| `LinearSearch.c` | Linear search |
| `BinarySearch.c` | Binary search (sorted arrays) |
| `BubbleSort.c` | Bubble sort |
| `SelectionSort.c` | Selection sort |
| `InsertionSort.c` | Insertion sort |
| `MergeSort.c` | Merge sort (divide & conquer) |
| `QuickSort.c` | Quick sort (partition) |
| `ReverseArray.c` | In-place reversal |

### Matrices (`matrices/`)
| Program | Concept |
|---|---|
| `MatrixAddition.c` | Element-wise addition |
| `MatrixMultiplication.c` | Matrix product |

### Strings (`strings/`)
| Program | Concept |
|---|---|
| `ReverseString.c` | Reverse a word |
| `PalindromeString.c` | Palindrome word check (case-insensitive) |
| `CountVowelsConsonants.c` | Count vowels & consonants |

### Patterns (`patterns/`)
| Program | Concept |
|---|---|
| `StarPyramid.c` | Centered star pyramid |
| `FloydTriangle.c` | Floyd's triangle |
| `PascalTriangle.c` | Pascal's triangle (binomial coefficients) |

### Recursion (`recursion/`)
| Program | Concept |
|---|---|
| `TowerOfHanoi.c` | Recursive disk moves + total count |
| `GcdLcm.c` | GCD by Euclid's algorithm, LCM derived from it |

### Data Structures (`data-structures/`)
| Program | Concept |
|---|---|
| `StackUsingArray.c` | Push / pop / peek / display (LIFO) |
| `QueueUsingArray.c` | Enqueue / dequeue / display (FIFO) |
| `SinglyLinkedList.c` | Insert, delete, search, display |

### Console Mini-Projects (`games/`)
| Program | Concept |
|---|---|
| `ATMSystem.c` | PIN login, deposit/withdraw with validation, transaction history |
| `TicTacToe.c` | Two-player Tic Tac Toe with win/draw detection |
| `NumberGuessingGame.c` | Guess the secret number (1–100) with hints |

## Compile & Run

Every program is a single self-contained `.c` file — no build system needed:

```bash
# Example: Quick Sort
gcc arrays/QuickSort.c -o quicksort && ./quicksort

# Any other program likewise, e.g.:
gcc basics/Fibonacci.c -o fibonacci && ./fibonacci
```

On Windows with MinGW-w64 GCC the same commands work. Each program prints prompts showing exactly what to type.

## Concepts Covered

Loops & conditionals · functions & recursion · arrays and matrices ·
string handling · searching & sorting algorithms · patterns ·
stacks, queues and linked lists · file-free console game logic ·
input validation · overflow guards.

## Author

**Atharva Suryawanshi** — BCA student & developer
Portfolio: https://atharva2565-glitch.github.io/code-with-atharva-portfolio/

## License

MIT — see [LICENSE](LICENSE).
