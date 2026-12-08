# C++ Data Structures & Algorithms — Topic-by-Topic Revision & Exercise Manual

> **How to use this manual:** Everything from your workspace is organized strictly by **topic** (from C++ basics up to searching, sorting, and strings) so you can revise before exams, contests, or interviews—or export this file directly to **PDF** or **DOCX**.
>
> **Labeling convention:**
> - **LeetCode #N: Title** — matches an official LeetCode problem.
> - **[Practice Problem: Title]** — a foundational exercise or classic interview problem without a specific LeetCode number (or a custom lecture exercise).
> - **Mentor Fix Notes** — where your saved `.cpp` file had a small bug, typo, or missing brace, both your original intent and the corrected version are noted clearly so you never memorize a bug.

---

## Table of Contents

1. **Chapter 1: Basics of C++** (`lec1/topic.txt`, `lec1/hello.cpp`, `lec2/var.cpp`, `lec3/conditional.cpp`, `lec3/loops.cpp`, `lec5/function.cpp`)
2. **Chapter 2: Nested Loops & Pattern Printing** (`lec4/patterns.cpp`)
3. **Chapter 3: Number Systems, Math & Bit Manipulation** (`lec6/binary.cpp`, `lec7/bitwiseoperators.cpp`, `lec13/computex^n.cpp`, `lec9/leet136.cpp`)
4. **Chapter 4: Complexity Analysis & Pointers** (`lec12/timecomplexity.cpp`, `lec16/pointers.cpp`)
5. **Chapter 5: Arrays & Vectors** (`lec8/arrays.cpp`, `lec9/vectors.cpp`, `lec27/stl.cpp`)
6. **Chapter 6: Classic Array Techniques (Subarrays, Two Pointers, Prefix/Suffix & Voting)** (`lec10/kadaneAlgo.cpp`, `lec11/mooresvoting.cpp`, `lec13/buysellstock.cpp`, `lec14/maxwater.cpp`, `lec15/productarray.cpp`, `lec26/nextpemutation.cpp`)
7. **Chapter 7: Binary Search & Search-on-Answer** (`lec17/binarysearch.cpp`, `lec18/rotatedsortedarray.cpp`, `lec19/peakindexmountain.cpp`, `lec20/singleel.cpp`, `lec21/bookallocation.cpp`, `lec22/painter.cpp`, `lec23/aggresivecow.cpp`)
8. **Chapter 8: Sorting & Merging Algorithms** (`lec24/sorting.cpp`, `lec25/arraysort.cpp`, `lec26/mergesort.cpp`)
9. **Chapter 9: Strings & Character Arrays** (`lec29/stringsandcharacterarray.cpp`, `test/integertoroman.cpp`)
10. **Appendix: Unfinished / Scratch Files & Open Questions** (`test/test.cpp` + open TODOs)

---

# Chapter 1: Basics of C++

## 1. Chapter Primer: Core Idea & Coding Syntax Used

### What This Topic Is & When to Use It
C++ is a **compiled, statically typed** language—every variable has a fixed type known before the program runs, which makes C++ fast and ideal for DSA, competitive programming, and technical interviews. Every algorithm you write later (binary search, DP, graphs) is built from five basic building blocks: **variables & types**, **operators**, **conditionals**, **loops**, and **functions**.

### Coding Syntax & Structures Used in Your Code
| C++ Feature | Syntax from Your Files | Why It Matters |
| :--- | :--- | :--- |
| Standard I/O & Boilerplate | `#include <iostream>`, `using namespace std;`, `int main() { return 0; }` | Connects `cout <<` (output) and `cin >>` (input); `main()` is the entry point. |
| Primitive Data Types | `int` (4 B), `char` (1 B), `float` (4 B), `bool` (1 B), `double` (8 B) | Chooses the right memory footprint and precision for numbers, characters, and flags. |
| Type Casting | `int value = grade;` (implicit), `(double)3` (explicit) | Converts between ASCII integers (`'a'` → `97`), whole numbers, and decimals. |
| Conditionals & Ternary | `if / else if / else`, `cond ? st1 : st2` | Branches execution cleanly based on conditions. |
| Loops & Control | `for`, `while`, `do-while`, `break` | Repeats work a fixed number of times (`for`) or until a condition flips (`while`). |
| Functions | `return_type name(params) { ... return val; }` | Splits logic into reusable, testable pieces (`fac`, `nCr`, `checkPrime`). |

---

## 2. Problem Walkthroughs

### [Practice Problem: Hello World, Flowcharts & Program Structure]
- **Tag:** `Basics` · `I/O` · **Source:** `lec1/hello.cpp`, `lec1/topic.txt`

#### Logic First (Before Looking at Code)
1. Before writing code, `lec1/topic.txt` notes the workflow: draw a **flowchart** (think through steps visually), set up your compiler/IDE, and write C++ as the coding language.
2. Every standalone C++ program starts executing inside `main()`, prints output with `cout`, and ends with `return 0;` to signal success to the operating system.
3. **Edge Cases:** Missing `return 0;` or forgetting `#include <iostream>` prevents compilation when using `cout`.

#### Simple Visual Diagram
```text
Program Start  ──▶  #include <iostream> loaded  ──▶  main() runs
                                                         │
                                                         ▼
Program Exit (0) ◀──  return 0;  ◀──  cout << "hello world" << endl;
```

#### Multiple Approaches
There is one standard entry-point approach in C++ (`int main()`). Using `\n` instead of `endl` avoids flushing the output buffer on every print, which becomes important in competitive programming when printing thousands of lines.

#### Code Implementation & Syntax Notes
```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "hello world" << endl;
    return 0;
}
```
- `<<` is the **insertion operator**, sending text to standard output (`cout`).
- `endl` prints a newline and flushes the buffer.

---

### [Practice Problem: Variables, Memory Sizes, Type Casting, Input & Operators]
- **Tag:** `Data Types` · `Operators` · `Type Casting` · **Source:** `lec2/var.cpp`

#### Logic First (Before Looking at Code)
1. **Variables** reserve typed boxes in memory (`int` = 4 bytes, `char` = 1 byte, `float` = 4 bytes, `bool` = 1 byte, `double` = 8 bytes).
2. **Type Casting** converts values between types:
   - Storing `'a'` in an `int` gives its ASCII code `97`.
   - Storing `100.99` in an `int` **truncates** (chops off) the decimal part, giving `100` (it does *not* round).
3. **Operators** compute values: arithmetic (`+`, `-`, `*`, `/`, `%`), relational (`<`, `>`, `<=`, `>=`, `==`, `!=` returning `0` or `1`), logical (`||`, `&&`, `!`), and unary (`b++` uses `b` first, then increments it).
4. **Edge Cases:** Integer division `10 / 3` gives `3`, not `3.33`; cast one operand `(double)10 / 3` when you need decimals.

#### Simple Visual Diagram
```text
Type Casting Examples:
  char 'a'  ──(widening to int)──▶  97   (ASCII code)
  double 100.99 ──(narrowing to int)──▶ 100  (.99 dropped)

Post-increment (b = 2):
  Step 1: cout << b++   ──▶ prints 2, then b becomes 3
  Step 2: cout << b     ──▶ prints 3
```

#### Multiple Approaches
- **Implicit casting** (`int value = grade;`) is automatic and convenient, while **explicit casting** (`(double)3`) documents your intent clearly so readers know a type change was deliberate.

#### Code Implementation & Syntax Notes
```cpp
#include <iostream>
using namespace std;

int main() {
    int age = 20;
    char letter = 'a';
    float PI = 3.14;
    bool isSafe = true;
    double num = 15.99;

    // Implicit type casting
    char grade = 'a';
    int value = grade;           // 97 (ASCII of 'a')
    cout << value << endl;

    double marks = 100.99;
    int marksnew = marks;        // 100 (decimal truncated)
    cout << marksnew << endl;

    // User input
    int newage;
    cout << "enter your age here " << endl;
    cin >> newage;
    cout << "your age is " << newage << endl;

    // Operators
    cout << 10 + 3 << endl;
    cout << 10 + (double)3 << endl;
    cout << (10 < 3) << endl;    // 0 (false)
    cout << !(10 < 3) << endl;   // 1 (true)

    int b = 2;
    cout << b++ << endl;         // prints 2, then b = 3
    cout << b << endl;           // prints 3
    return 0;
}
```

---

### [Practice Problem: Conditionals, Even/Odd, Grading, Character Case & Ternary]
- **Tag:** `Conditionals` · `ASCII` · `Ternary` · **Source:** `lec3/conditional.cpp`

#### Logic First (Before Looking at Code)
1. **Voting Eligibility:** Check `age >= 18`.
2. **Even or Odd:** A number is even if remainder when divided by `2` is `0` (`num % 2 == 0`).
3. **Marks Grading:** Use `if / else if / else` ladder from highest bracket (`>= 90`) down to `Fail`.
4. **Lowercase vs Uppercase Character:** Characters sit in contiguous ASCII ranges (`'A'..'Z'` = `65..90`, `'a'..'z'` = `97..122`, `'0'..'9'` = `48..57`). Checking `ch >= 'a' && ch <= 'z'` is equivalent to `ch >= 97 && ch <= 122`.
5. **Ternary Operator:** `cond ? expr1 : expr2` is a one-line `if-else` expression.
6. **Edge Cases:** In character case checks, a simple `else` assumes the input is uppercase if it isn't lowercase—if digits or symbols like `'1'` or `'@'` are possible, add an explicit `else if (ch >= 'A' && ch <= 'Z')`.

#### Simple Visual Diagram
```text
char ch = 'A' (ASCII 65)
   ├── Is 97 <= 65 <= 122 ('a'..'z')?  ──▶ NO
   └── else                            ──▶ Uppercase
```

#### Multiple Approaches
- **Approach 1 (ASCII numbers):** `ch >= 97 && ch <= 122` — works, but requires memorizing ASCII codes.
- **Approach 2 (Character literals):** `ch >= 'a' && ch <= 'z'` — self-documenting and easier to read during exams/interviews.

#### Code Implementation & Syntax Notes
```cpp
#include <iostream>
using namespace std;

int main() {
    int age = 35;
    if (age >= 18) cout << "you can vote dear" << endl;
    else cout << "you are smaller than the required age " << endl;

    int num = 10;
    if (num % 2 == 0) cout << "Number is even " << endl;
    else cout << "Number is odd" << endl;

    int marks = 67;
    if (marks >= 90) cout << "A+" << endl;
    else if (marks < 90 && marks >= 80) cout << "A" << endl;
    else if (marks < 80 && marks >= 70) cout << "B" << endl;
    else if (marks < 70 && marks >= 60) cout << "C" << endl;
    else if (marks < 60 && marks >= 35) cout << "D" << endl;
    else cout << "Fail" << endl;

    char ch = 'A';
    if (ch >= 'a' && ch <= 'z') cout << "Character is in lower case" << endl;
    else cout << "Character is in upper case" << endl;

    // Ternary shorthand
    int newnum = 10;
    cout << (newnum >= 0 ? "Positive" : "Negative") << endl;
    return 0;
}
```

---

### [Practice Problem: Loops, Accumulators, Prime Check & Factorial]
- **Tag:** `Loops` · `Math` · `Break` · **Source:** `lec3/loops.cpp`

#### Logic First (Before Looking at Code)
1. **Counting (`while`, `for`, `do-while`):** `while` checks condition *before* running; `do-while` runs at least once before checking; `for` packs init, condition, and update into one header.
2. **Accumulation (Sum, Odd Sum, Factorial):** Initialize sum variables to `0` and product/factorial variables to `1` before the loop so garbage values don't corrupt the result.
3. **Prime Check:** Assume `isPrime = true`. Test every divisor `i` from `2` to `n - 1`. If `n % i == 0`, set `isPrime = false` and `break` immediately.
4. **Edge Cases:**
   - Numbers `<= 1` are **not** prime (a loop from `2` to `n - 1` wouldn't run for `1`, falsely leaving `isPrime = true` unless checked!).
   - Factorials grow very fast (`13!` overflows a 32-bit `int`).

#### Simple Visual Diagram
```text
Prime check for numCheck = 7:
  i = 2: 7 % 2 != 0
  i = 3: 7 % 3 != 0
  i = 4: 7 % 4 != 0
  i = 5: 7 % 5 != 0
  i = 6: 7 % 6 != 0  ──▶ loop ends, isPrime stays true!
```

#### Multiple Approaches (Prime Check Evolution)
1. **Approach 1 (Brute Force — in your file):** Test `i = 2` to `n - 1`. Time: $O(n)$.
2. **Approach 2 (Optimal $\sqrt{n}$ check):** If `n` has a factor larger than $\sqrt{n}$, its paired factor must be smaller than $\sqrt{n}$. So looping `for (int i = 2; i * i <= n; i++)` reduces time from $O(n)$ to $O(\sqrt{n})$!

#### Code Implementation & Syntax Notes
```cpp
#include <iostream>
using namespace std;

int main() {
    // while loop: 1 to 10
    int a1 = 1;
    while (a1 <= 10) { cout << a1 << " "; a1++; }
    cout << endl;

    // for loop: 1 to 10
    for (int i = 1; i <= 10; i++) cout << i << " ";
    cout << endl;

    // Sum 1..100
    int start = 1, stop = 100, sum = 0;
    for (; start <= stop; start++) sum += start;
    cout << sum << endl;

    // break demo
    for (int j = 0; j <= 10; j++) {
        cout << j << " ";
        if (j == 5) break;
    }
    cout << endl;

    // Sum of odd numbers 1..50
    int sumOdd = 0;
    for (int i = 1; i <= 50; i++) {
        if (i % 2 == 1) sumOdd += i;
    }
    cout << "Sum of Odd Numbers from 1 to 50 - " << sumOdd << endl;

    // do-while
    int doVar = 1;
    do { cout << doVar << " "; doVar++; } while (doVar < 5);
    cout << endl;

    // Prime check
    int numCheck = 7;
    bool isPrime = true;
    if (numCheck <= 1) isPrime = false;
    for (int i = 2; i < numCheck; i++) {
        if (numCheck % i == 0) {
            isPrime = false;
            break;
        }
    }
    cout << (isPrime ? "Number is a Prime Number" : "Number is NOT a Prime Number") << endl;

    // Nested 5x5 star grid
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5; j++) cout << "* ";
        cout << endl;
    }

    // Factorial of num (Mentor fix: use `num` in loop bound instead of hardcoded 5)
    int num = 5, fac = 1;
    for (int i = 1; i <= num; i++) fac *= i;
    cout << num << "! = " << fac;
    return 0;
}
```
- **Mentor Fix Note:** In `lec3/loops.cpp` line 107, the loop wrote `i <= 5` instead of `i <= num`. Using `i <= num` ensures changing `num` updates the factorial properly.

---

### [Practice Problem: Modular Functions — Factorial, nCr, Sum of Digits & Prime Check]
- **Tag:** `Functions` · `Math` · `Modularity` · **Source:** `lec5/function.cpp`

#### Logic First (Before Looking at Code)
1. **Functions** let you write a piece of logic once (`fac(i)`) and call it multiple times—for example, `nCr(n, r)` computes $\frac{n!}{r!(n-r)!}$ cleanly by calling `fac()` three times instead of writing three factorial loops.
2. **Sum of Digits:** Repeatedly peel off the last digit using `n % 10`, add it to `sum`, and chop off the last digit using `n /= 10` until `n == 0`.
3. **Edge Cases:**
   - `sumofDigits(0)` returns `0` cleanly because `while (n > 0)` skips; negative inputs would need `n = abs(n)` first.
   - `nCr(n, r)` assumes `0 <= r <= n` and small `n` so `fac(n)` doesn't overflow `int`.

#### Simple Visual Diagram
```text
sumofDigits(1495):
  n = 1495 ──▶ 1495 % 10 = 5  (sum = 5),  n = 149
  n = 149  ──▶  149 % 10 = 9  (sum = 14), n = 14
  n = 14   ──▶   14 % 10 = 4  (sum = 18), n = 1
  n = 1    ──▶    1 % 10 = 1  (sum = 19), n = 0  ──▶ return 19
```

#### Multiple Approaches
- **Approach 1 (Using `fac` helper — in your file):** `fac(n) / (fac(r) * fac(n - r))`. Easy to read, $O(n)$ time, but `fac(n)` overflows `int` once `n >= 13`.
- **Approach 2 (Multiplicative Cancellation):** Compute $\prod_{i=1}^{r} \frac{n - r + i}{i}$ step by step, which avoids computing huge factorials for larger `n`.

#### Code Implementation & Syntax Notes
```cpp
#include <iostream>
using namespace std;

void checkPrime(int p) {
    bool isprime = true;
    for (int i = 2; i < p; i++) {
        if (p % i == 0) {
            isprime = false;
            break;
        }
    }
    if (isprime) cout << "Number is Prime" << endl;
    else cout << "number is not Prime" << endl;
}

int fac(int i) {
    int factorial = 1;
    for (int n = 1; n <= i; n++) factorial *= n;
    return factorial;
}

int nCr(int n, int r) {
    return fac(n) / (fac(r) * fac(n - r));
}

int sumofN(int n) {
    int sum = 0;
    for (int i = 1; i <= n; i++) sum += i;
    return sum;
}

void hello() { cout << "Hello World\n"; }
int add(int a, int b) { return a + b; }

int sumofDigits(int n) {
    int sum = 0;
    while (n > 0) {
        int a = n % 10;
        sum += a;
        n /= 10;
    }
    return sum;
}

int main() {
    hello();
    cout << add(5, 210) << endl;
    cout << sumofN(3) << endl;
    cout << fac(4) << endl;
    cout << sumofDigits(1495) << endl;
    cout << nCr(6, 3) << endl;
    checkPrime(6);
    return 0;
}
```

---

## 3. Chapter 1 Wrap-Up
- **Core Thinking Patterns:** Break tasks into small functions; use `% 10` and `/ 10` to peel digits from right to left; use `bool` flags + `break` for early exit.
- **Syntax Habits:** Always initialize accumulators (`sum = 0`, `fac = 1`) and prefer character literals (`'a'`) over raw ASCII numbers (`97`).
- **Common Mistakes:** Integer division dropping decimals (`5 / 2 == 2`), forgetting `<= 1` is not prime, and overflowing `int` in factorials.

---

# Chapter 2: Nested Loops & Pattern Printing

## 1. Chapter Primer: Core Idea & Coding Syntax Used

### What This Topic Is & When to Use It
Pattern printing trains your brain to control **2D coordinates `(row, col)`** using nested loops. That exact mental skill—mapping outer index `i` to inner bounds on `j`—is the same skill used later in matrix traversal, insertion/bubble sort, and brute-force subarray loops.

### Coding Syntax & Structures Used in Your Code
- **Outer loop (`i`)**: Controls **how many rows** to print.
- **Inner loop(s) (`j`)**: Controls **what to print inside row `i`** (spaces, stars, increasing numbers, decreasing numbers).
- **Persistent counter (`num`)**: Declared *outside* the inner loop when numbers keep counting across rows (Floyd's triangle).
- **Split inner loops**: Used for pyramids and hollow diamonds—first loop prints leading spaces, second prints left/rising symbols, third prints right/falling symbols.

---

## 2. Problem Walkthroughs

### [Practice Problem: 11 Classic Star, Number & Character Patterns]
- **Tag:** `Nested Loops` · `Row-Column Mapping` · **Source:** `lec4/patterns.cpp`

#### Logic First (Before Looking at Code)
Always answer **three questions** for any pattern with `n` rows:
1. **How many rows?** → Outer loop `i` (either `1..n` or `0..n-1`).
2. **How many spaces and symbols in row `i`?** → Write a formula in terms of `n` and `i` (e.g., `n - i` spaces, `i` stars, or `2*i - 3` inner hollow spaces).
3. **What value is printed?** → `j` (changes across columns), `i` (constant across the row), `ch` (ASCII increment `'A' + 1`), or a running counter `num++`.

**Edge Cases:** `n = 1` in the hollow diamond! Notice your code uses `if (i != 1)` before printing the inner spaces and second `*`, so the top and bottom tips print a single `*` instead of `**`.

#### Simple Visual Diagram
```text
Pattern 10 (Number Pyramid, a = 4):
Row i=1:  [3 spaces]  1
Row i=2:  [2 spaces]  1 2      + 1
Row i=3:  [1 space ]  1 2 3    + 2 1
Row i=4:  [0 spaces]  1 2 3 4  + 3 2 1
           ▲          ▲          ▲
        (a - i)     (1..i)    (i-1..1)

Pattern 11 (Hollow Diamond, n2 = 4):
Row i=1:     *           (inner loop skipped: i == 1)
Row i=2:    * *          (inner spaces: 2*2 - 3 = 1)
Row i=3:   *   *         (inner spaces: 2*3 - 3 = 3)
Row i=4:  *     *        (inner spaces: 2*4 - 3 = 5)
Bottom:   mirror rows i = 3 down to 1
```

#### Multiple Approaches
- **Approach 1 (Separate sequential inner loops — in your file):** Print spaces, then left half, then right half. Easiest to write and debug under time pressure.
- **Approach 2 (Coordinate `if-else` formula inside one grid):** Loop `r` and `c` over the full bounding box and print `*` only when `|r - mid| + |c - mid| == mid`. Shorter for symmetric shapes, harder to derive on the spot.

#### Code Implementation & Syntax Notes
All 11 patterns from `lec4/patterns.cpp` summarized by row formula:

| # | Pattern Name | Outer `i` | Inner Formula / Key Idea |
| :--- | :--- | :--- | :--- |
| 1 | Square `1 2 3 4` | `1..4` | `j = 1..4`, print `j` |
| 2 | Square `A B C D` | `1..4` | Reset `char ch = 'A'` each row, `ch += 1` inside `j` |
| 3 | Continuous Grid `1..9` | `1..3` | `num = 1` outside outer loop, `num += 1` inside `j` |
| 4 | Left Star Triangle | `1..4` | `j = 1..i`, print `*` |
| 5 | Repeated Row Number | `1..4` | `j = 1..i`, print `i` |
| 6 | Increasing Row Number | `1..4` | `j = 1..i`, print `j` |
| 7 | Reverse Row Number | `1..4` | `j = i` down to `1`, print `j` |
| 8 | Floyd's Triangle (`1..10`) | `1..4` | `num1 = 1` outside, `j = 1..i`, `num1 += 1` |
| 9 | Inverted Right-Aligned Number | `0..n-1` | `i` double-spaces, then `(n - i)` copies of `i + 1` |
| 10 | Palindromic Number Pyramid | `1..a` | `(a - i)` spaces, `1..i`, then `(i - 1)..1` |
| 11 | Hollow Diamond | `1..n2`, then `n2-1..1` | `(n2 - i)` spaces, `*`, if `i != 1`: `(2*i - 3)` spaces + `*` |

```cpp
// Highlight: Pattern 10 (Number Pyramid) & Pattern 11 (Hollow Diamond) from lec4/patterns.cpp
int a = 4;
for (int i = 1; i <= a; i++) {
    for (int j = 0; j < a - i; j++) cout << "  ";
    for (int j = 1; j <= i; j++) cout << j << " ";
    for (int j = i; j > 1; j--) cout << j - 1 << " ";
    cout << endl;
}

int n2 = 4;
for (int i = 1; i <= n2; i++) {
    for (int j = 0; j < n2 - i; j++) cout << " ";
    cout << "*";
    if (i != 1) {
        for (int j = 0; j < i * 2 - 3; j++) cout << " ";
        cout << "*";
    }
    cout << endl;
}
for (int i = n2 - 1; i >= 1; i--) {
    for (int j = 0; j < n2 - i; j++) cout << " ";
    cout << "*";
    if (i != 1) {
        for (int j = 0; j < i * 2 - 3; j++) cout << " ";
        cout << "*";
    }
    cout << endl;
}
```

---

## 3. Chapter 2 Wrap-Up
- **Core Thinking Patterns:** Derive `(spaces, symbols)` as simple formulas of `i` and `n`; test your formula on row `i = 1` and row `i = n`.
- **Syntax Habits:** Put per-row resets (`char ch = 'A'`) *inside* the outer loop and cross-row counters (`num = 1`) *outside* it.
- **Common Mistakes:** Off-by-one errors in `2*i - 3` spaces or forgetting the `i != 1` tip guard in hollow shapes.

---

# Chapter 3: Number Systems, Math & Bit Manipulation

## 1. Chapter Primer: Core Idea & Coding Syntax Used

### What This Topic Is & When to Use It
Computers store every integer in **binary (base 2)**. Understanding base conversions and bitwise operators gives you $O(1)$ or $O(\log n)$ tricks for parity checks, powers of 2, fast exponentiation, and canceling duplicate numbers—topics frequently tested in interviews and contests.

### Coding Syntax & Structures Used in Your Code
- **Base-conversion math:** `% 2` & `/ 2` (decimal → binary); `% 10` & `/ 10` with `pow *= 2` (binary → decimal).
- **Bitwise operators:** `&` (AND), `|` (OR), `^` (XOR), `~` (NOT), `<<` (Left Shift = multiply by 2), `>>` (Right Shift = divide by 2 for non-negative ints).
- **Data type modifiers:** `signed`, `unsigned`, `short`, `long` (`long binform = n;` in `pow()` avoids overflow when negating `INT_MIN`).
- **Precedence & Scope:** `()` overrides precedence; local vs global variables.

---

## 2. Problem Walkthroughs

### [Practice Problem: Decimal to Binary & Binary to Decimal Conversion]
- **Tag:** `Number Systems` · `Modulo / Division` · **Source:** `lec6/binary.cpp`

#### Logic First (Before Looking at Code)
1. **Decimal → Binary:** Repeatedly divide `num` by `2`. The remainder (`num % 2`) gives the next binary bit from right to left. Multiply each bit by `base` (`1, 10, 100, ...`) and add to `ans`.
2. **Binary → Decimal:** Treat the binary integer (like `101001`) as base-10 digits, extract each rightmost bit via `% 10`, multiply by `pow` (`1, 2, 4, 8, ...`), and add to `decinum`.
3. **Edge Cases:**
   - `num = 0`: the `while (num > 0)` loop skips and prints `0`—that works!
   - Large decimal numbers (e.g., `1024`) will exceed a 32-bit `int` when packed as base-10 digits (`10000000000`). Use a `string` or bit array for numbers `> 1023`.

#### Simple Visual Diagram
```text
Decimal 13 -> Binary:
  13 % 2 = 1  (base = 1)    ans = 1
   6 % 2 = 0  (base = 10)   ans = 01
   3 % 2 = 1  (base = 100)  ans = 101
   1 % 2 = 1  (base = 1000) ans = 1101

Binary 101001 -> Decimal:
  1*1 + 0*2 + 0*4 + 1*8 + 0*16 + 1*32 = 41
```

#### Multiple Approaches (Decimal → Binary)
1. **Approach 1 (`pow(10, i - 1)` with `double` — active in your file):** Works, but `pow()` uses floating-point arithmetic, which can introduce rounding inaccuracies and is slower.
2. **Approach 2 (Pure integer `base *= 10` — commented in your file):** Exact integer math, no `<cmath>` needed, cleaner and faster!

#### Code Implementation & Syntax Notes
```cpp
// Clean integer version (from your alternate efficient version in lec6/binary.cpp)
int num = 42, ans = 0, base = 1;
while (num > 0) {
    int rem = num % 2;
    ans += rem * base;
    base *= 10;
    num /= 2;
}

// Binary to decimal
int binarynum = 101001, decinum = 0, power2 = 1;
while (binarynum > 0) {
    int rem = binarynum % 10;
    binarynum /= 10;
    decinum += rem * power2;
    power2 *= 2;
}
```
- **Syntax Note:** Calling your variable `pow` (line 51 of `lec6/binary.cpp`) works only when `<cmath>`'s `pow()` isn't ambiguous—naming it `power2` avoids colliding with `<cmath>`'s `pow`.

---

### [Practice Problem: Bitwise Operators, Precedence, Scope & Modifiers] + LeetCode #191 & #231
- **Tag:** `Bit Manipulation` · `C++ Language Rules` · **Source:** `lec7/bitwiseoperators.cpp`

This notes file covers core bitwise mechanics plus **four practice problems** (two of which match real LeetCode problems):

1. **[Practice Problem: Swap Two Numbers Using XOR]**
   - **Logic:** `a ^ a = 0` and `a ^ 0 = a`. Running `x = x ^ y; y = x ^ y; x = x ^ y;` swaps `x` and `y` without a temporary variable.
   - **Edge Case:** Never do this if `x` and `y` refer to the *same* memory address (`&x == &y`), or both zero out!

2. **[Practice Problem: Even or Odd Using Bitwise AND]**
   - **Logic:** Every odd number ends with bit `1` in binary; every even number ends with `0`. Checking `(num & 1)` inspects only the last bit in $O(1)$.

3. **LeetCode #191: Number of 1 Bits** (`count_set_bits()` in `lec7/bitwiseoperators.cpp`)
   - **Logic:** Check the rightmost bit with `(num & 1)`, add to `count`, and shift right `num >>= 1` until `num == 0`.
   - **Edge Case:** In C++, right-shifting a negative signed `int` is implementation-defined; LeetCode #191 passes an unsigned 32-bit integer (or positive `n`).
   - **Approaches:**
     - *Loop all bits (`num >>= 1`)*: $O(\log n)$ iterations.
     - *Brian Kernighan's trick (`num = num & (num - 1)`)*: Clears the lowest set bit each step, so it runs only as many times as there are `1` bits!

4. **LeetCode #231: Power of Two** (`power_of_two()` in `lec7/bitwiseoperators.cpp`)
   - **Logic:** A power of 2 in binary has **exactly one `1` bit** (e.g., `16 = 10000`). Subtracting `1` flips that bit to `0` and all lower bits to `1` (`15 = 01111`). Their bitwise AND `(num & (num - 1))` is `0`!
   - **Edge Case:** Must check `num > 0`, because `0` and negative numbers are *not* powers of 2 (`0 & -1 == 0` would give a false positive without `num > 0`).

#### Simple Visual Diagram
```text
Power of 2 Check (num = 16):
  16     = 1 0 0 0 0
  16 - 1 = 0 1 1 1 1
  ─────────────────── (&)
  Result = 0 0 0 0 0  == 0  ──▶ Power of 2!

Non-Power of 2 (num = 12):
  12     = 1 1 0 0
  12 - 1 = 1 0 1 1
  ───────────────── (&)
  Result = 1 0 0 0  != 0    ──▶ NOT Power of 2
```

#### Code Implementation & Syntax Notes
```cpp
// Swap using XOR
int x = 10, y = 20;
x = x ^ y;
y = x ^ y;
x = x ^ y;

// Even or Odd
if (num & 1) cout << "Odd" << endl;
else cout << "Even" << endl;

// Count Set Bits (LeetCode #191 for non-negative int)
int count = 0;
while (num > 0) {
    count += (num & 1);
    num >>= 1;
}

// Power of Two (LeetCode #231)
if (num > 0 && (num & (num - 1)) == 0) cout << "Power of 2" << endl;
```
- **Precedence Trap:** `==` has **higher** precedence than `&`! Always wrap `(num & (num - 1)) == 0` in parentheses—without them, `num & (num - 1 == 0)` evaluates first and breaks your code.
- **Unimplemented Homework in `lec7/bitwiseoperators.cpp`:** Line 192 lists `2. Reverse bits of a number` (LeetCode #190) in a comment without code—see the Appendix if you'd like to add it later.

---

### LeetCode #50: Pow(x, n)
- **Tag:** `Binary Exponentiation` · `Math` · `O(log n)` · **Source:** `lec13/computex^n.cpp`

#### Logic First (Before Looking at Code)
1. Computing $x^n$ by multiplying `x` by itself `n` times takes $O(n)$—if `n = 2,000,000,000`, that times out (TLE).
2. Instead, look at `n` in **binary**. For example, $3^5 = 3^{(101)_2} = 3^4 \cdot 3^1$.
3. Start with `ans = 1`. In each step:
   - If the current lowest bit of `binform` is `1` (`binform % 2 == 1`), multiply `ans *= x`.
   - Square `x *= x` (so `x` goes $x^1 \to x^2 \to x^4 \to x^8 \dots$).
   - Halve `binform /= 2`.
4. **Edge Cases:**
   - **Negative exponent (`n < 0`):** $x^{-n} = (1/x)^n$, so set `x = 1/x` and `binform = -binform`.
   - **`n = INT_MIN` (`-2147483648`):** Negating `INT_MIN` overflows a 32-bit `int`! Using `long binform = n;` prevents that overflow completely.

#### Simple Visual Diagram
```text
Compute 3^5 (5 in binary = 101):
  Start: ans = 1, x = 3, binform = 5
  Step 1: binform = 5 (odd)  ──▶ ans = 1 * 3 = 3,   x = 9,   binform = 2
  Step 2: binform = 2 (even) ──▶ ans stays 3,       x = 81,  binform = 1
  Step 3: binform = 1 (odd)  ──▶ ans = 3 * 81 = 243,x = 6561,binform = 0
  Return 243
```

#### Multiple Approaches
1. **Approach 1 (Repeated Multiplication):** Loop `n` times. Time: $O(n)$, Space: $O(1)$. Too slow for large `n`.
2. **Approach 2 (Binary Exponentiation — in your file):** Halve `n` every step. Time: $O(\log n)$, Space: $O(1)$. At most 31 steps for a 32-bit integer!

#### Code Implementation & Syntax Notes
```cpp
double pow(int y, int n) {
    double ans = 1;
    long binform = n;   // prevents overflow when n == INT_MIN
    double x = y;
    if (n < 0) {
        x = 1 / x;
        binform = -binform;
    }
    while (binform > 0) {
        if (binform % 2 == 1) {
            ans *= x;
        }
        x *= x;
        binform /= 2;
    }
    return ans;
}
```
- **Mentor Note:** On LeetCode #50, the first parameter `x` can be a decimal (`double x`), so changing `int y` to `double x` makes the function match LeetCode's exact signature (`myPow(double x, int n)`).

---

### LeetCode #136: Single Number
- **Tag:** `XOR Trick` · `Arrays` · **Source:** `lec9/leet136.cpp`

#### Logic First (Before Looking at Code)
1. Every element in `nums` appears **twice** except for **one** element that appears once. Find that unique element.
2. **Brute Force Idea (in your file):** Pick each element `nums[i]` and scan the entire array again to check if any other index `j != i` holds the same value. If none does, `nums[i]` is unique.
3. **Optimal XOR Idea:** Remember two XOR rules:
   - `a ^ a = 0` (duplicates cancel out!)
   - `a ^ 0 = a`
   - XOR is commutative & associative (order doesn't matter).
   So XORing every element in the array leaves only the single unique number!
4. **Edge Cases:** Single-element array `[7]` → returns `7`; negative numbers → XOR still works bit-by-bit!

#### Simple Visual Diagram
```text
nums = [4, 1, 2, 1, 2]
XOR all together:
  4 ^ 1 ^ 2 ^ 1 ^ 2
= 4 ^ (1 ^ 1) ^ (2 ^ 2)
= 4 ^ 0 ^ 0
= 4   ◀── Unique number survives!
```

#### Multiple Approaches (Step-by-Step Evolution)
1. **Approach 1 (Brute Force — in your file):** Nested loops comparing every `(i, j)`. Time: $O(n^2)$, Space: $O(1)$.
   - *Why move past it?* Too slow when $n = 3 \times 10^4$ ($9 \times 10^8$ checks).
2. **Approach 2 (Sorting or Frequency Map):** Sort and check neighbors ($O(n \log n)$ time) or count frequencies in an `unordered_map` ($O(n)$ time, $O(n)$ space).
   - *Why move past it?* Uses extra space or $O(n \log n)$ time; LeetCode asks for $O(n)$ time and $O(1)$ space.
3. **Approach 3 (Optimal XOR):** Initialize `ans = 0` and do `ans ^= x` for every `x` in `nums`. Time: $O(n)$, Space: $O(1)$.
   - *How to think this way:* Whenever a problem says "every element appears twice except one" and demands $O(n)$ time + $O(1)$ space, think **XOR cancellation**.

#### Code Implementation & Syntax Notes
```cpp
// Your Brute Force version in lec9/leet136.cpp (note: prints answer & returns 0)
int singleNumberBrute(vector<int>& nums) {
    for (int i = 0; i < nums.size(); i++) {
        bool found = false;
        for (int j = 0; j < nums.size(); j++) {
            if (nums[i] == nums[j] && (i != j)) {
                found = true;
                break;
            }
        }
        if (!found) return nums[i];
    }
    return 0;
}

// Optimal O(n) Time, O(1) Space version
int singleNumber(vector<int>& nums) {
    int ans = 0;
    for (int x : nums) {
        ans ^= x;
    }
    return ans;
}
```

---

## 3. Chapter 3 Wrap-Up
- **Core Thinking Patterns:** `a ^ a = 0` cancels pairs; `n & (n - 1)` clears the lowest set bit; binary exponentiation halves `n` to hit $O(\log n)$.
- **Syntax Habits:** Always parenthesize bitwise checks (`(n & 1) == 0`); widen `int n` to `long` before negating.
- **Common Mistakes:** Forgetting `n > 0` in Power of 2, forgetting `INT_MIN` overflow on `-n`, and forgetting `( )` around bitwise operators.

---

# Chapter 4: Complexity Analysis & Pointers

## 1. Chapter Primer: Core Idea & Coding Syntax Used

### What This Topic Is & When to Use It
- **Time & Space Complexity** tells you how fast an algorithm grows as input size `n` increases—so before coding, you know whether an $O(n^2)$ loop will pass (`n <= 10^4`) or time out (`n = 10^5`).
- **Pointers & References** let functions read or modify the **original** variable or container in memory instead of making an expensive copy.

### Coding Syntax & Structures Used in Your Code
- `&x` (address-of operator): Gets the memory address of `x`.
- `int* ptr = &a;` & `int** ptr2 = &ptr;`: Pointer to `int`, and pointer-to-pointer.
- `*ptr` (dereference operator): Reads or modifies the value stored at `ptr`.
- `int &a` (reference parameter / alias): Modifies the caller's variable directly with clean dot/value syntax (`changeA(a)`).
- `vector<int>& vec`: Passes large vectors by reference so they aren't copied on every function call.

---

## 2. Problem Walkthroughs

### [Practice Problem: Time & Space Complexity Fundamentals]
- **Tag:** `Big-O` · `Algorithm Analysis` · **Source:** `lec12/timecomplexity.cpp`

#### Logic First (Before Looking at Code)
1. **Time Complexity** measures how the **number of operations** scales with input size `n` (ignoring constants, keeping the dominant term).
2. **Space Complexity** measures **extra memory** allocated by your algorithm (variables, auxiliary arrays, recursion stack), excluding the input itself.
3. **Quick Contest/Interview Rule of Thumb** (~$10^8$ simple ops/sec in C++):
   - $n \le 10^3$: $O(n^2)$ passes.
   - $n \le 10^5$: need $O(n \log n)$ or $O(n)$.
   - $n \le 10^9$: need $O(\log n)$ or $O(1)$.

#### Simple Visual Diagram
```text
Operations as n grows (from 10 to 100,000):
  O(1)       ──▶ flat line (instant)
  O(log n)   ──▶ ~17 steps at n = 100,000
  O(n)       ──▶ 100,000 steps (1 pass)
  O(n log n) ──▶ ~1.7 million steps (sort / divide & conquer)
  O(n^2)     ──▶ 10,000,000,000 steps (TLE at n = 100,000!)
```

#### Multiple Approaches
Not an algorithm problem—`lec12/timecomplexity.cpp` stores your conceptual summary notes.

#### Code Implementation & Syntax Notes
```cpp
// Time complexity measures how the running time of an algorithm grows with input size n
// Space complexity measures how much memory an algorithm uses with respect to input size n
#include <iostream>
using namespace std;

int main() {
    return 0;
}
```

---

### [Practice Problem: Pointers, Dereferencing, Pass-by-Pointer & Pass-by-Reference]
- **Tag:** `Memory` · `Pointers` · `References` · **Source:** `lec16/pointers.cpp`

#### Logic First (Before Looking at Code)
1. Normally, passing `a` to a function (`void f(int a)`) passes a **copy**—changes inside `f` vanish when `f` returns.
2. **Pass by Pointer (`int* ptr`):** Pass `&a` (the address). Inside the function, `*ptr = 20;` reaches across memory and modifies the original `a`.
3. **Pass by Reference (`int &a`):** Creates an **alias** (another name) for the caller's `a`, so `a = 10;` modifies the original without `*` or `&` at the call site.
4. **Vector Memory Layout Note:** `&vec` is the address of the `vector` header object itself (size, capacity, data pointer on stack), whereas `&vec[0]` is the address of the actual contiguous elements stored on the heap!

#### Simple Visual Diagram
```text
Memory Layout:
  a (addr 0x100) = 10
       ▲
       │
  ptr (addr 0x200) = 0x100   ──▶  *ptr gives 10
       ▲
       │
  ptr2 (addr 0x300) = 0x200  ──▶  **ptr2 gives 10
```

#### Multiple Approaches (Mutating Caller State)
1. **Approach 1 (Pass by Pointer `change(&a)`):** Explicit at call site (`&a`), allows `nullptr`, useful for linked lists/trees/C APIs.
2. **Approach 2 (Pass by Reference `changeA(a)`):** Cleaner syntax, cannot be null, standard C++ way to avoid copying `vector<int>&` in DSA functions.

#### Code Implementation & Syntax Notes
```cpp
#include <iostream>
#include <vector>
using namespace std;

void change(int* ptr) {
    *ptr = 20;   // modifies original variable via pointer
}

void changeA(int &a) {
    a = 10;      // modifies original variable via reference alias
}

int main() {
    int a = 10;
    int* ptr = &a;
    int** ptr2 = &ptr;

    cout << &a << endl;
    cout << ptr << endl;
    cout << ptr2 << endl;

    cout << *(&a) << endl;
    cout << *(ptr) << endl;

    change(&a);
    cout << "In main value of a - " << a << endl;   // 20
    changeA(a);
    cout << "In main value of a after alias - " << a << endl; // 10

    vector<int> vec = {1, 2, 3, 4, 5};
    cout << &vec << endl;     // address of vector control block
    cout << &vec[0] << endl;  // address of first element in heap buffer
    return 0;
}
```

---

## 3. Chapter 4 Wrap-Up
- **Core Thinking Patterns:** Always estimate $O(\cdot)$ before coding; use `&` references to mutate caller state or avoid copying large vectors.
- **Syntax Habits:** Prefer `vector<int>& nums` in helper functions so every call stays $O(1)$ instead of copying $O(n)$ elements.
- **Common Mistakes:** Forgetting `&` in function parameters (causing $O(n^2)$ hidden copying or failed in-place updates) and confusing `&vec` with `&vec[0]`.

---

# Chapter 5: Arrays & Vectors

## 1. Chapter Primer: Core Idea & Coding Syntax Used

### What This Topic Is & When to Use It
- **Arrays (`int arr[5]`)** store a fixed-size sequence of same-type elements in contiguous memory (`0` to `size - 1`).
- **`std::vector<int>`** is C++'s dynamic array—it grows automatically on the heap when elements are pushed, tracks its own `.size()`, and works seamlessly with `<algorithm>` functions.

### Coding Syntax & Structures Used in Your Code
- **Array declaration & traversal:** `int marks2[5] = {1,1,2,3,4};`, `sizeof(marks2)` (total bytes), `<climits>` (`INT_MAX`, `INT_MIN`).
- **Vector initialization:** `vector<int> vec = {1,2,3,4};`, `vector<int> newvec(3, 0);` (3 zeros).
- **Range-based loop:** `for (int val : vec)` — cleanly reads every element without index boilerplate.
- **Vector methods:** `.size()`, `.capacity()`, `.push_back(x)`, `.pop_back()`, `.front()`, `.back()`, `.at(i)`.

---

## 2. Problem Walkthroughs

### [Practice Problem: Array Basics, Min/Max Value, In-Place Reverse, Sum & Product]
- **Tag:** `Arrays` · `Traversal` · `Two-Pointer Swap` · **Source:** `lec8/arrays.cpp`

#### Logic First (Before Looking at Code)
1. **Min / Max in Array:** Start `minVal = INT_MAX` (so any array element beats it) and `maxVal = INT_MIN`. Loop through indices `0..n-1`, updating when `arr[i] < minVal` or `arr[i] > maxVal`.
2. **Reverse Array In-Place:** Swap mirror pairs: `arr[0]` with `arr[n-1]`, `arr[1]` with `arr[n-2]`, ..., up to `i < n / 2`.
3. **Sum & Product:** Accumulate `sum = 0` (`+= arr[i]`) and `product = 1` (`*= arr[i]`).
4. **Edge Cases:**
   - Uninitialized local array `int marks1[5];` holds **garbage** values!
   - Reversing an odd-length array leaves the middle element untouched (`i < n / 2` handles both even and odd lengths).

#### Simple Visual Diagram
```text
Reverse array of size 10 (indices 0..9):
  i=0 <-> 9   [-1, 2, 1, -4, 3, 2, 1, 4, 5, 3]
  i=1 <-> 8       └──────────────────────┘
  i=2 <-> 7          └────────────────┘
  i=3 <-> 6             └──────────┘
  i=4 <-> 5                └────┘   (must run i < size / 2, i.e., i < 5!)
```

#### Multiple Approaches (Reversing an Array)
1. **Approach 1 (Extra Array):** Copy elements backwards into a new array `rev[n]`. Time: $O(n)$, Space: $O(n)$.
2. **Approach 2 (In-Place Mirror Swap — in your file):** Swap `arr[i]` and `arr[n - 1 - i]` for `i = 0 .. n/2 - 1`. Time: $O(n)$, Space: $O(1)$.

#### Code Implementation & Syntax Notes
```cpp
// Corrected Min/Max Index helpers & Reverse Loop (see Mentor Fix Notes below)
int minIndex(int arr[], int size) {
    int minIdx = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[minIdx]) minIdx = i;
    }
    return minIdx;
}

int maxIndex(int arr[], int size) {
    int maxIdx = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[maxIdx]) maxIdx = i;
    }
    return maxIdx;
}

// In-place reverse
for (int i = 0; i < size1 / 2; i++) {
    int temp = arr[i];
    arr[i] = arr[size1 - 1 - i];
    arr[size1 - 1 - i] = temp;
}
```
- **Mentor Fix Notes for `lec8/arrays.cpp`:**
  1. In `minIndex` (lines 7–15), `int min = INT_MIN;` meant `arr[i] < min` was never true, and `min` mixed value with index. Start `minIdx = 0` and compare `arr[i] < arr[minIdx]`.
  2. In `maxIndex` (lines 16–24), `int max = INT_MAX;` with `<` actually looked for the minimum instead of `>`; starting `maxIdx = 0` and checking `arr[i] > arr[maxIdx]` fixes both issues.
  3. In the reverse loop (line 81), `i < (10/2) - 1` (`i < 4`) stopped one step early and skipped swapping `arr[4]` and `arr[5]`. Change it to `i < size1 / 2`.
  4. Line 42 uses `int marks[size];` (a variable-length array, a GCC extension, not standard C++). Prefer `vector<int> marks(size);`.
  5. Line 102 has `// swaping the min and max in the array` as an unimplemented comment—with `minIndex` and `maxIndex` fixed above, you can finish it with `swap(arr[minIndex(arr, size1)], arr[maxIndex(arr, size1)]);`.

---

### [Practice Problem: Vector Operations, Range Loops & Dynamic Capacity Growth]
- **Tag:** `std::vector` · `Dynamic Memory` · **Source:** `lec9/vectors.cpp`

#### Logic First (Before Looking at Code)
1. Unlike raw arrays, `vector` knows its own length (`.size()`) and resizes automatically on `.push_back()`.
2. **Size vs Capacity:** `size()` is how many elements you currently stored; `capacity()` is how much memory is currently allocated before the next resize. When `size == capacity` and you `push_back`, C++ allocates a new block (typically **doubling** capacity: `1 → 2 → 4 → 8 → ...`), copies elements over, and frees the old block.
3. **Edge Cases:** Calling `.pop_back()`, `.front()`, or `.back()` on an empty vector is undefined behavior; `.at(i)` performs bounds checking whereas `[i]` does not.

#### Simple Visual Diagram
```text
push_back() Capacity Doubling:
  Start:       size=0, cap=0   []
  push_back(1): size=1, cap=1  [1]
  push_back(2): size=2, cap=2  [1, 2]
  push_back(3): size=3, cap=4  [1, 2, 3, _]  ◀── doubled from 2 to 4!
```

#### Multiple Approaches
- **Static Array (`int arr[n]`) vs Dynamic `vector<int>`:** Use `vector<int>` by default in DSA—it gives $O(1)$ amortized `push_back`, safe size tracking, and compatibility with `sort(vec.begin(), vec.end())`.

#### Code Implementation & Syntax Notes
```cpp
#include <iostream>
#include <vector>
using namespace std;

void show(vector<int>& vec) {
    cout << "{ ";
    for (int value : vec) cout << value << ", ";
    cout << "}" << endl;
}

int main() {
    vector<int> vec = {1, 2, 3, 4};
    vector<int> newvec(3, 0);          // {0, 0, 0}

    vector<int> vec_push = {};
    vec_push.push_back(35);
    vec_push.push_back(45);
    vec_push.pop_back();               // removes 45
    cout << vec_push.front() << endl;  // first element
    cout << vec_push.back() << endl;   // last element
    cout << vec_push.at(0) << endl;    // bounds-checked access

    vector<int> vecn = {};
    vecn.push_back(1); cout << vecn.size() << " " << vecn.capacity() << endl;
    vecn.push_back(2); cout << vecn.size() << " " << vecn.capacity() << endl;
    vecn.push_back(3); cout << vecn.size() << " " << vecn.capacity() << endl;
    return 0;
}
```

---

### [Practice Problem: Vector Initialization & Size Check (STL Intro)]
- **Tag:** `STL` · `std::vector` · **Source:** `lec27/stl.cpp`

#### Logic First (Before Looking at Code)
1. Demonstrates declaring an empty `vector<int> vec;`, assigning an initializer list `{1, 2, 3, 4, 5}`, and reading `.size()`.
2. **Note:** This file currently contains only a starter 15-line `vector` snippet—if you intended to add `pair`, `list`, `stack`, `queue`, `priority_queue`, `map`, or `set` notes here, see the Appendix.

#### Simple Visual Diagram
```text
vector<int> vec;            ──▶ size = 0
vec = {1, 2, 3, 4, 5};      ──▶ [1 | 2 | 3 | 4 | 5], size = 5
```

#### Multiple Approaches
Standard STL `vector` assignment; no alternative variants needed for this 15-line intro.

#### Code Implementation & Syntax Notes
```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> vec;
    vec = {1, 2, 3, 4, 5};
    cout << vec.size() << endl;
    return 0;
}
```

---

## 3. Chapter 5 Wrap-Up
- **Core Thinking Patterns:** Maintain mirror pairs `(i, n - 1 - i)` for in-place reversal; track running min/max initialized from `arr[0]` or `INT_MAX`/`INT_MIN`.
- **Syntax Habits:** Prefer `vector<int>` over raw C arrays; pass vectors as `vector<int>&` into helper functions.
- **Common Mistakes:** Confusing `min` value with `minIndex`, stopping a reverse loop at `n/2 - 1` instead of `n/2`, and reading uninitialized local arrays.

---

# Chapter 6: Classic Array Techniques (Subarrays, Two Pointers, Prefix/Suffix & Voting)

## 1. Chapter Primer: Core Idea & Coding Syntax Used

### What This Topic Is & When to Use It
Almost every medium array interview problem upgrades an $O(n^2)$ or $O(n^3)$ nested loop to $O(n)$ using one of **five core patterns**—all present in your workspace:
1. **Kadane's Algorithm** (drop negative running sums for maximum subarray).
2. **Two Pointers** (squeeze from both ends `L` and `R` on sorted or height arrays).
3. **Boyer-Moore Voting** (cancel out non-majority elements in $O(1)$ space).
4. **Prefix / Suffix Running State** (track `minbuy` so far, or pre-multiply left & right products).
5. **Next Permutation** (pivot from the right + smallest larger swap + suffix reverse).

### Coding Syntax & Structures Used in Your Code
- `max(a, b)` / `min(a, b)` / `swap(a, b)` / `sort(vec.begin(), vec.end())` / `reverse(vec.begin(), vec.end())` from `<algorithm>`.
- `INT_MIN` from `<climits>` for negative-safe maximum tracking.
- Backward loops `for (int i = n - 2; i >= 0; i--)` for suffixes and pivots.

---

## 2. Problem Walkthroughs

### LeetCode #53: Maximum Subarray (Kadane's Algorithm)
- **Tag:** `Kadane's Algorithm` · `Subarrays` · `O(n)` · **Source:** `lec10/kadaneAlgo.cpp`

#### Logic First (Before Looking at Code)
1. A **subarray** is a *contiguous* slice of an array (total subarrays = $\frac{n(n+1)}{2}$). We want the subarray with the **largest sum**.
2. **Key Insight:** Walk left to right keeping `currsum`. If `currsum` ever drops **below `0`**, carrying that negative prefix into future elements can *only hurt* their sum—so reset `currsum = 0`!
3. **Crucial Order:** Update `maxsum = max(currsum, maxsum)` **before** resetting `currsum = 0`.
4. **Edge Cases:** **All-negative array** like `[-5, -2, -9]`: updating `maxsum` *before* the reset ensures `maxsum` becomes `-2` instead of `0`!

#### Simple Visual Diagram
```text
vec = [1, 2, -10, 4, 5]
  i=0 (1):   curr = 1          maxsum = 1
  i=1 (2):   curr = 3          maxsum = 3
  i=2 (-10): curr = -7 (< 0!)  maxsum = 3  ──▶ reset curr = 0
  i=3 (4):   curr = 4          maxsum = 4
  i=4 (5):   curr = 9          maxsum = 9  ◀── Answer: 9 (subarray [4, 5])
```

#### Multiple Approaches (Step-by-Step Evolution)
1. **Approach 1 (Brute Force — 3 nested loops in your `main()`):** Enumerate `(start, end)` and sum `start..end` in a 3rd loop. Time: $O(n^3)$, Space: $O(1)$.
   - *Why move past it?* Recomputes the same sums repeatedly. (Even keeping a running sum in the `end` loop cuts it to $O(n^2)$, still TLE for $n = 10^5$.)
2. **Approach 2 (Optimal Kadane's Algorithm — `maxsubsum` in your file):** Single loop discarding negative prefixes. Time: $O(n)$, Space: $O(1)$.
   - *How to think this way:* Ask *"Should I extend the current subarray or start fresh at `v[i]`?"* Starting fresh is better whenever `currsum < 0`.

#### Code Implementation & Syntax Notes
```cpp
// Corrected Kadane's function (added missing closing '}' from line 45 of lec10/kadaneAlgo.cpp)
int maxsubsum(vector<int>& v, int n) {
    int maxsum = INT_MIN;
    int currsum = 0;
    for (int i = 0; i < n; i++) {
        currsum += v[i];
        maxsum = max(currsum, maxsum);
        if (currsum < 0) {
            currsum = 0;
        }
    }
    return maxsum;
}
```
- **Mentor Fix Note:** In `lec10/kadaneAlgo.cpp` line 45, `maxsubsum` was missing its closing `}` before `int main()`, which prevents compiling as-is. Adding `}` fixes it.

---

### LeetCode #1 / #167 Variant: Pair Sum (Sorted & Unsorted Two Sum)
- **Tag:** `Two Pointers` · `Pair Sum` · **Source:** `lec11/mooresvoting.cpp` (`findpair`, `findpairoptimal`)

#### Logic First (Before Looking at Code)
1. Given an array and a `target`, find two indices `(i, j)` whose values add up to `target`.
2. **Brute Force (`findpair`):** Check every pair `i < j`. Works on any array (sorted or unsorted).
3. **Two Pointers (`findpairoptimal` — matches LeetCode #167 Two Sum II, 0-indexed):** When the array is **sorted**, put `i = 0` (smallest) and `j = n - 1` (largest):
   - If `vec[i] + vec[j] == target` → found!
   - If sum `< target` → we need a larger sum, so move `i++`.
   - If sum `> target` → we need a smaller sum, so move `j--`.
4. **Edge Cases:** No valid pair → returns empty vector `{}`; check `answer.size() == 2` before indexing `answer[0]` in `main()`.

#### Simple Visual Diagram
```text
vec = [1, 2, 3, 4, 5, 6, 7, 8], target = 7
  i=0 (1) + j=7 (8) = 9 > 7  ──▶ j--
  i=0 (1) + j=6 (7) = 8 > 7  ──▶ j--
  i=0 (1) + j=5 (6) = 7 == 7 ──▶ Return {0, 5}
```

#### Multiple Approaches (Step-by-Step Evolution)
1. **Approach 1 (Brute Force — `findpair`):** Nested loops. Time: $O(n^2)$, Space: $O(1)$.
2. **Approach 2 (Two Pointers on Sorted Array — `findpairoptimal`):** Time: $O(n)$, Space: $O(1)$. *(For unsorted LeetCode #1, use an `unordered_map` in $O(n)$ time and $O(n)$ space.)*

#### Code Implementation & Syntax Notes
```cpp
vector<int> findpairoptimal(vector<int>& vec, int num) {
    vector<int> ans;
    int i = 0, j = vec.size() - 1;
    while (i < j) {
        int pairsum = vec[i] + vec[j];
        if (pairsum == num) {
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        } else if (pairsum < num) {
            i++;
        } else {
            j--;
        }
    }
    return ans;
}
```

---

### LeetCode #169: Majority Element (Moore's Voting Algorithm)
- **Tag:** `Boyer-Moore Voting` · `Sorting` · `O(n)` · **Source:** `lec11/mooresvoting.cpp` (`majBrute`, `majOptimal`, `mooresVoteAlgo`)

#### Logic First (Before Looking at Code)
1. Find the element that appears **more than $\lfloor n/2 \rfloor$ times** (strictly `> n / 2`).
2. **Key Insight (Moore's Voting):** Imagine each occurrence of the majority element casts `+1` vote for itself, and every other element cancels `-1` vote. Because the majority element holds **more than half** of all votes, it can never be completely canceled out—even if all other elements team up!
3. **Edge Cases:** `n = 1` (`[5]`) → `5`. Notice that Moore's Voting assumes a majority element exists (guaranteed in LeetCode #169).

#### Simple Visual Diagram
```text
vec2 = [3, 3, 2, 1, 3]
  i=0 (3): ans = 3, freq = 1
  i=1 (3): matches ans ──▶ freq = 2
  i=2 (2): differs     ──▶ freq = 1
  i=3 (1): differs     ──▶ freq = 0
  i=4 (3): freq == 0   ──▶ ans = 3, freq = 1
  Final surviving candidate: 3
```

#### Multiple Approaches (Step-by-Step Evolution)
1. **Approach 1 (Brute Force — `majBrute`):** Count frequency of every element with nested loops. Time: $O(n^2)$, Space: $O(1)$.
2. **Approach 2 (Sorting — `majOptimal`):** Sort the array; equal elements become adjacent, so count consecutive runs in one pass (or just return `vec[n / 2]`). Time: $O(n \log n)$, Space: $O(1)$ / $O(\log n)$.
3. **Approach 3 (Moore's Voting — `mooresVoteAlgo`):** Single pass with `ans` and `freq`. Time: $O(n)$, Space: $O(1)$.
   - *How to think this way:* When one value has $> 50\%$ frequency, pairing different elements and deleting both leaves the majority element intact!

#### Code Implementation & Syntax Notes
```cpp
// Corrected Moore's Voting (see Mentor Fix Notes below)
int mooresVoteAlgo(vector<int>& vec2) {
    int freq = 0, ans = 0;
    for (int val : vec2) {
        if (freq == 0) {
            ans = val;
        }
        if (ans == val) {
            freq++;
        } else {
            freq--;
        }
    }
    return ans;
}
```
- **Mentor Fix Notes for `lec11/mooresvoting.cpp`:**
  1. In `majBrute` (line 25), `freq >= n / 2` should be `freq > n / 2` (for `n = 4`, `2` is not a strict majority).
  2. In `mooresVoteAlgo` (line 68), `if (freq == vec2[i])` compared `freq` (the counter!) instead of `ans` (`ans == vec2[i]`). Also, initializing `freq = 0` before looping over all elements ensures that whenever `freq == 0`, `ans = val` immediately sets `freq = 1` on the next `if (ans == val)` check!

---

### LeetCode #121: Best Time to Buy and Sell Stock
- **Tag:** `Greedy` · `Prefix Minimum` · `O(n)` · **Source:** `lec13/buysellstock.cpp`

#### Logic First (Before Looking at Code)
1. You must **buy before you sell** (`buyDay < sellDay`). Return the maximum profit `prices[sell] - prices[buy]`, or `0` if prices only fall.
2. **Key Insight:** If you decide to sell today (`stocks[i]`), the best day you *could* have bought on is simply the **cheapest price seen before today** (`minbuy`)!
3. Track `minbuy` as you scan left-to-right, and update `maxpro = max(maxpro, stocks[i] - minbuy)`.
4. **Edge Cases:** Strictly decreasing prices `[7, 6, 4, 3, 1]` → `maxpro` stays `0`; single day `[5]` → returns `0`.

#### Simple Visual Diagram
```text
prices = [7, 1, 5, 3, 6, 4]
  day 0 (7): minbuy = 7, maxpro = 0
  day 1 (1): minbuy = 1, maxpro = 0
  day 2 (5): profit = 5 - 1 = 4  ──▶ maxpro = 4
  day 3 (3): profit = 3 - 1 = 2  ──▶ maxpro = 4
  day 4 (6): profit = 6 - 1 = 5  ──▶ maxpro = 5  ◀── Best!
  day 5 (4): profit = 4 - 1 = 3  ──▶ maxpro = 5
```

#### Multiple Approaches (Step-by-Step Evolution)
1. **Approach 1 (Brute Force):** Try all pairs `(buy, sell)` with `sell > buy`. Time: $O(n^2)$, Space: $O(1)$.
2. **Approach 2 (Single-Pass Prefix Min — in your file):** Maintain `minbuy` on the fly. Time: $O(n)$, Space: $O(1)$.

#### Code Implementation & Syntax Notes
```cpp
int maxprofit(vector<int>& stocks) {
    int maxpro = 0;
    int minbuy = stocks[0];
    for (int i = 0; i < stocks.size(); i++) {
        if (stocks[i] > minbuy) {
            maxpro = max(maxpro, stocks[i] - minbuy);
        }
        minbuy = min(minbuy, stocks[i]);
    }
    return maxpro;
}
```
- **Syntax Note:** Initializing `minbuy = stocks[0]` assumes `stocks` is non-empty (guaranteed by LeetCode #121). Adding `if (stocks.empty()) return 0;` guards empty inputs.

---

### LeetCode #11: Container With Most Water
- **Tag:** `Two Pointers` · `Greedy` · **Source:** `lec14/maxwater.cpp`

#### Logic First (Before Looking at Code)
1. Pick two vertical lines `i` and `j` (`i < j`). The water stored is:
   `area = width * height = (j - i) * min(height[i], height[j])`.
2. **Brute Force (in your file):** Test every `(i, j)` pair and keep the maximum area.
3. **Optimal Two Pointers:** Start at maximum width (`L = 0, R = n - 1`). At each step, the height is bottlenecked by the **shorter** line. Moving the *taller* line inward shrinks width AND can never increase the height beyond the shorter line—so **always move the shorter wall inward**!
4. **Edge Cases:** Two equal heights `[1, 1]` → returns `1`; zero heights `[0, 5]` → area `0`.

#### Simple Visual Diagram
```text
height = [1, 8, 6, 2, 5, 4, 8, 3, 7]
          L                       R
  L=0 (1), R=8 (7): width=8, h=min(1,7)=1 ──▶ area = 8   (move L++, shorter!)
  L=1 (8), R=8 (7): width=7, h=min(8,7)=7 ──▶ area = 49  ◀── Max! (move R--)
  ...continue while L < R
```

#### Multiple Approaches (Step-by-Step Evolution)
1. **Approach 1 (Brute Force — in your file):** Two nested loops over all `(i, j)`. Time: $O(n^2)$, Space: $O(1)$.
   - *Why move past it?* Times out when $n = 10^5$.
2. **Approach 2 (Optimal Two Pointers):** Start `L = 0, R = n - 1`, move the smaller height inward. Time: $O(n)$, Space: $O(1)$.
   - *How to think this way:* Area is `(R - L) * min(h[L], h[R])`. To get a bigger area while `R - L` shrinks, `min(h[L], h[R])` *must* increase—which can only happen by replacing the smaller wall!

#### Code Implementation & Syntax Notes
```cpp
// Your Brute Force version in lec14/maxwater.cpp
int maxwaterBrute(vector<int>& set) {
    int maxArea = 0;
    for (int i = 0; i < set.size(); i++) {
        for (int j = i + 1; j < set.size(); j++) {
            int width = j - i;
            int water = width * min(set[i], set[j]);
            maxArea = max(maxArea, water);
        }
    }
    return maxArea;
}

// Optimal O(n) Two-Pointer upgrade
int maxwaterOptimal(vector<int>& height) {
    int L = 0, R = height.size() - 1;
    int maxArea = 0;
    while (L < R) {
        int width = R - L;
        int h = min(height[L], height[R]);
        maxArea = max(maxArea, width * h);
        if (height[L] < height[R]) L++;
        else R--;
    }
    return maxArea;
}
```
- **Syntax Note:** Avoid naming a variable `max` when also using `std::max` or `min` from `<algorithm>`—using `maxArea` prevents shadowing `std::max`.

---

### LeetCode #238: Product of Array Except Self
- **Tag:** `Prefix & Suffix` · `O(n) Without Division` · **Source:** `lec15/productarray.cpp`

#### Logic First (Before Looking at Code)
1. Build `ans[i]` = product of all elements in `nums` except `nums[i]`, **without using division** (because division breaks on zeros and is forbidden by the problem).
2. **Key Insight:** Every element's answer is simply:
   `ans[i] = (product of everything to the LEFT of i) * (product of everything to the RIGHT of i)`.
3. **Space Optimization (in your `productoptimal`):**
   - **Pass 1 (Left → Right):** Store the prefix product directly inside `ans[i]`.
   - **Pass 2 (Right → Left):** Maintain a single running integer `suffix = 1`, multiply `ans[i] *= suffix`, and update `suffix *= arr[i]`.
4. **Edge Cases:** Arrays containing one `0` (like `[-1, 1, 0, -3, 3]` → `[0, 0, 9, 0, 0]`) or multiple `0`s (all `0`s). Prefix × Suffix handles zeros naturally without special cases!

#### Simple Visual Diagram
```text
arr = [1, 2, 3, 4]

Pass 1 (Prefix into ans):
  ans = [1,   1,    2,     6]
        (1) (1)  (1*2)  (1*2*3)

Pass 2 (Multiply by running suffix from right):
  i=3: suffix = 1            ──▶ ans[3] = 6 * 1  = 6
  i=2: suffix = 1 * 4 = 4    ──▶ ans[2] = 2 * 4  = 8
  i=1: suffix = 4 * 3 = 12   ──▶ ans[1] = 1 * 12 = 12
  i=0: suffix = 12 * 2 = 24  ──▶ ans[0] = 1 * 24 = 24
Result: [24, 12, 8, 6]
```

#### Multiple Approaches (Step-by-Step Evolution)
1. **Approach 1 (Brute Force — `product` in your file):** For each `i`, multiply all `j != i`. Time: $O(n^2)$, Space: $O(1)$ extra.
2. **Approach 2 (Separate `prefix[]` and `suffix[]` arrays):** Time: $O(n)$, Space: $O(n)$ extra.
3. **Approach 3 (Optimal In-Place Output + Scalar `suffix` — `productoptimal` in your file):** Time: $O(n)$, Space: $O(1)$ extra (excluding returned `ans`).

#### Code Implementation & Syntax Notes
```cpp
vector<int> productoptimal(vector<int>& arr) {
    int n = arr.size();
    vector<int> ans(n, 1);

    // Prefix product stored in ans
    for (int i = 1; i < n; i++) {
        ans[i] = ans[i - 1] * arr[i - 1];
    }

    // Running suffix multiplied from right to left
    int suffix = 1;
    for (int i = n - 2; i >= 0; i--) {
        suffix *= arr[i + 1];
        ans[i] *= suffix;
    }
    return ans;
}
```

---

### LeetCode #31: Next Permutation
- **Tag:** `Array Rearrangement` · `In-Place` · `O(n)` · **Source:** `lec26/nextpemutation.cpp`

#### Logic First (Before Looking at Code)
1. Rearrange `vec` into the **next lexicographically greater** permutation (dictionary order). If already at the largest permutation (fully descending), wrap around to the smallest (sorted ascending).
2. **4-Step Logic:**
   - **Step 1 (Find Pivot):** Scan right-to-left for the first index `i` where `vec[i] < vec[i + 1]`. Everything to the right of `pivot` is descending (already maxed out).
   - **Step 2 (No Pivot Found):** Array is completely descending (e.g., `[5, 4, 3, 2, 1]`). Reverse the entire array and return.
   - **Step 3 (Find Next-Greater Swap):** Scan right-to-left down to `pivot + 1` for the first (smallest) element `vec[i] > vec[pivot]` and swap it with `vec[pivot]`.
   - **Step 4 (Minimize the Suffix):** Reverse `vec[pivot + 1 .. n - 1]` so the tail becomes ascending (the smallest possible tail).
3. **Edge Cases:** Single element `[1]` → `pivot = -1`, reverses to `[1]`; duplicates like `[1, 5, 1]` → strict `<` (`vec[i] < vec[i + 1]`) and strict `>` (`vec[i] > vec[pivot]`) handle duplicates cleanly!

#### Simple Visual Diagram
```text
Example: [1, 2, 4, 5, 3]
  Step 1: From right, 4 < 5  ──▶ pivot = index 2 (value 4)
  Step 3: Rightmost > 4 is 5 ──▶ swap 4 and 5  ──▶ [1, 2, 5 | 4, 3]
  Step 4: Reverse suffix [4, 3]                ──▶ [1, 2, 5 | 3, 4]
```

#### Multiple Approaches
1. **Approach 1 (Brute Force):** Generate all $n!$ permutations, sort, pick next. Time: $O(n! \cdot n)$ — completely infeasible beyond $n = 9$.
2. **Approach 2 (Optimal 4-Step In-Place — in your file):** Time: $O(n)$, Space: $O(1)$. (In C++ STL, `next_permutation(vec.begin(), vec.end())` implements this exact algorithm.)

#### Code Implementation & Syntax Notes
```cpp
void permutation(vector<int>& vec) {
    int n = vec.size();
    int pivot = -1;

    // 1. Find rightmost dip: vec[i] < vec[i + 1]
    for (int i = n - 2; i >= 0; i--) {
        if (vec[i] < vec[i + 1]) {
            pivot = i;
            break;
        }
    }

    // 2. Descending array wraps to ascending
    if (pivot == -1) {
        reverse(vec.begin(), vec.end());
        return;
    }

    // 3. Swap pivot with smallest greater element on its right
    for (int i = n - 1; i > pivot; i--) {
        if (vec[i] > vec[pivot]) {
            swap(vec[i], vec[pivot]);
            break;
        }
    }

    // 4. Reverse suffix after pivot
    int i = pivot + 1, j = n - 1;
    while (i < j) {
        swap(vec[i], vec[j]);
        i++;
        j--;
    }
}
```

---

## 3. Chapter 6 Wrap-Up
- **Core Thinking Patterns:**
  - Reset negative prefixes (Kadane's).
  - Shrink from both ends when monotonic/bottlenecked (Two Pointers).
  - Cancel unlike pairs (`freq == 0`) for strict majorities (Moore's Voting).
  - Combine prefix pass + backward suffix scalar for $O(1)$ extra space (`Product Except Self`).
- **Syntax Habits:** Always guard `pivot == -1` or empty arrays before indexing; use `max()`/`min()`/`swap()` from `<algorithm>`.
- **Common Mistakes:** Updating `maxsum` *after* resetting `currsum = 0` in Kadane's (breaks all-negative arrays); comparing `freq == arr[i]` instead of `ans == arr[i]` in Moore's Voting.

---

# Chapter 7: Binary Search & Search-on-Answer

## 1. Chapter Primer: Core Idea & Coding Syntax Used

### What This Topic Is & When to Use It
- **Standard Binary Search:** Whenever data is **sorted** (or has two sorted halves / a single peak), checking the middle element lets you throw away **half** the search space every step → $O(\log n)$.
- **Binary Search on Answer:** Even when the input isn't an array you're searching *inside*, if the **answer** lies in a numeric range `[low, high]` and obeys a **monotonic yes/no rule** (*"if X works, everything $\ge X$ also works"*), you can binary search the answer itself (`Book Allocation`, `Painter's Partition`, `Aggressive Cows`).

### Coding Syntax & Structures Used in Your Code
- **Overflow-safe midpoint:** `int mid = st + (end - st) / 2;` (never `(st + end) / 2`, which can overflow `int` when `st + end > 2e9`).
- **Standard search-space bounds:** `*max_element(arr.begin(), arr.end())` and `sum` from `<algorithm>` for allocation problems.
- **Greedy feasibility helper:** `bool isValid(...)` / `bool isPossible(...)` returning `true` or `false` to steer `st` and `end`.

---

## 2. Problem Walkthroughs

### LeetCode #704: Binary Search
- **Tag:** `Binary Search` · `O(log n)` · **Source:** `lec17/binarysearch.cpp`

#### Logic First (Before Looking at Code)
1. Maintain active search range `[start, end]`.
2. While `start <= end`, check `mid = start + (end - start) / 2`:
   - `vec[mid] == target` → return `mid`.
   - `vec[mid] < target` → target can only be on the right → `start = mid + 1`.
   - `vec[mid] > target` → target can only be on the left → `end = mid - 1`.
3. If the loop ends without finding `target`, return `-1`.
4. **Edge Cases:** Empty vector (`end = -1`, loop skips, returns `-1`), target smaller than `vec[0]`, target larger than `vec.back()` (e.g., `21` in your `main()`), single element `[5]`.

#### Simple Visual Diagram
```text
vec = [1..20], target = 21:
  st=0,  end=19 -> mid=9  (10 < 21) ──▶ st=10
  st=10, end=19 -> mid=14 (15 < 21) ──▶ st=15
  st=15, end=19 -> mid=17 (18 < 21) ──▶ st=18
  st=18, end=19 -> mid=18 (19 < 21) ──▶ st=19
  st=19, end=19 -> mid=19 (20 < 21) ──▶ st=20 (> end) ──▶ return -1
```

#### Multiple Approaches
1. **Approach 1 (Linear Scan):** Check index `0` to `n - 1`. Time: $O(n)$, Space: $O(1)$.
2. **Approach 2 (Iterative Binary Search — in your file):** Time: $O(\log n)$, Space: $O(1)$.

#### Code Implementation & Syntax Notes
```cpp
int binarySearch(vector<int>& vec, int num) {
    int start = 0, end = vec.size() - 1;
    while (start <= end) {
        int n = start + (end - start) / 2;
        if (vec[n] == num) return n;
        else if (vec[n] < num) start = n + 1;
        else end = n - 1;
    }
    return -1;
}
```

---

### LeetCode #33: Search in Rotated Sorted Array
- **Tag:** `Modified Binary Search` · `Sorted Half` · **Source:** `lec18/rotatedsortedarray.cpp`

#### Logic First (Before Looking at Code)
1. A sorted array was rotated at some pivot (e.g., `[7, 8, 9, 0, 1, 2, 3, 4, 5, 6]`).
2. **Crucial Property:** Whenever you cut a rotated sorted array at `mid`, **at least one half** (`[st..mid]` OR `[mid..end]`) is **guaranteed to be completely sorted**!
3. Check which half is sorted:
   - If `vec[st] <= vec[mid]`, the **left half** is sorted. Check if `tar` lies inside `[vec[st], vec[mid]]` → if yes, `end = mid - 1`; else `st = mid + 1`.
   - Otherwise, the **right half** is sorted. Check if `tar` lies inside `[vec[mid], vec[end]]` → if yes, `st = mid + 1`; else `end = mid - 1`.
4. **Edge Cases:** Array rotated `0` times (fully sorted), 1-element array, `st == mid` (`[3, 1]` looking for `1`—handled by `<=` in `vec[st] <= vec[mid]`).

#### Simple Visual Diagram
```text
vec = [7, 8, 9, 0, 1, 2, 3, 4, 5, 6], tar = 0
       st          mid            end
  mid=4 (val 1). Is left [7..1] sorted? NO (7 > 1).
  So right [1..6] IS sorted. Is 0 in [1..6]? NO ──▶ end = mid - 1 = 3.

Next: [7, 8, 9, 0], st=0, end=3, mid=1 (val 8)
  Left [7..8] IS sorted. Is 0 in [7..8]? NO ──▶ st = mid + 1 = 2.

Next: [9, 0], st=2, end=3, mid=2 (val 9)
  Left [9..9] sorted. Is 0 in [9..9]? NO ──▶ st = 3.

Next: st=3, end=3, mid=3 (val 0 == tar) ──▶ return 3!
```

#### Multiple Approaches
1. **Approach 1 (Linear Scan):** $O(n)$.
2. **Approach 2 (Find Pivot + Two Binary Searches):** Find minimum index in $O(\log n)$, then run standard binary search on one side.
3. **Approach 3 (Single-Pass Sorted-Half Check — in your file):** One `while` loop, $O(\log n)$ time, $O(1)$ space.

#### Code Implementation & Syntax Notes
```cpp
int check(vector<int>& vec, int tar) {
    int st = 0, end = vec.size() - 1;
    while (st <= end) {
        int mid = st + (end - st) / 2;
        if (vec[mid] == tar) return mid;

        if (vec[st] <= vec[mid]) { // Left half is sorted
            if (tar >= vec[st] && tar <= vec[mid]) end = mid - 1;
            else st = mid + 1;
        } else {                   // Right half is sorted
            if (tar >= vec[mid] && tar <= vec[end]) st = mid + 1;
            else end = mid - 1;
        }
    }
    return -1;
}
```

---

### LeetCode #852: Peak Index in a Mountain Array
- **Tag:** `Binary Search on Slope` · `O(log n)` · **Source:** `lec19/peakindexmountain.cpp`

#### Logic First (Before Looking at Code)
1. A mountain array strictly increases up to a single peak, then strictly decreases.
2. **Slope Insight:** Compare `vec[mid]` with its right neighbor `vec[mid + 1]`:
   - If `vec[mid] < vec[mid + 1]`, we are on the **rising slope**, so the peak must lie strictly to the right → `st = mid + 1`.
   - Else (`vec[mid] > vec[mid + 1]`), we are either **at the peak** or on the **falling slope**, so keep `mid` inside the search space → `end = mid`.
3. Stop as soon as `st == end` (`while (st < end)`)—that single remaining index is the peak!
4. **Edge Cases:** Minimum mountain length is `3` (`[0, 2, 0]`). Using `while (st < end)` guarantees `mid < end`, so `vec[mid + 1]` is always in bounds!

#### Simple Visual Diagram
```text
vec = [1, 2, 3, 4, 5, 6, 4, 3, 2]
                      ▲
                     peak (idx 5)
  st=0, end=8 -> mid=4 (5 < 6, rising)  ──▶ st = 5
  st=5, end=8 -> mid=6 (4 > 3, falling) ──▶ end = 6
  st=5, end=6 -> mid=5 (6 > 4, falling) ──▶ end = 5
  st == end == 5  ──▶ loop stops, return 5!
```

#### Multiple Approaches (Step-by-Step Evolution)
1. **Approach 1 (Linear Scan — `peakMountain` in your file):** Check `vec[i] > vec[i-1] && vec[i] > vec[i+1]` for `i = 1..n-2`. Time: $O(n)$, Space: $O(1)$.
2. **Approach 2 (Binary Search on Slope — `peakMountainOptimal`):** Time: $O(\log n)$, Space: $O(1)$.

#### Code Implementation & Syntax Notes
```cpp
// Corrected Binary Search (see Mentor Fix Note below)
int peakMountainOptimal(vector<int>& vec) {
    int st = 0, end = vec.size() - 1;
    while (st < end) {   // strictly '<' so st == end terminates!
        int mid = st + (end - st) / 2;
        if (vec[mid] < vec[mid + 1]) {
            st = mid + 1;
        } else {
            end = mid;
        }
    }
    return st;
}
```
- **Mentor Fix Note for `lec19/peakindexmountain.cpp`:** Line 24 wrote `while (st <= end)` together with `end = mid;` (line 34). When `st == end`, `mid` equals `end`, so `end = mid` repeats forever in an **infinite loop**! Changing `<=` to `<` (`while (st < end)`) fixes it completely.

---

### LeetCode #540: Single Element in a Sorted Array
- **Tag:** `Binary Search` · `Index Parity` · `O(log n)` · **Source:** `lec20/singleel.cpp`

#### Logic First (Before Looking at Code)
1. In a **sorted** array where every element appears twice except one unique element, find that unique element in $O(\log n)$ time and $O(1)$ space.
2. **Index-Parity Insight:**
   - **Before** the single element, every pair occupies `(even, odd)` indices: `(0,1), (2,3), ...`
   - **After** the single element inserts 1 extra number, every pair shifts to `(odd, even)` indices!
3. At `mid`:
   - If `vec[mid]` differs from both `vec[mid - 1]` and `vec[mid + 1]`, `mid` is the single element!
   - If the pair containing `mid` still sits at `(even, odd)` (i.e., `mid` is even and `vec[mid] == vec[mid + 1]`, OR `mid` is odd and `vec[mid] == vec[mid - 1]`), everything up to `mid` is clean pairs → search **right** (`st = mid + 1`).
   - Otherwise, parity has already shifted → search **left** (`end = mid - 1`).
4. **Edge Cases:** Single-element array (`n == 1`), or single element at index `0` or `n - 1` (check those edges first so `mid - 1` and `mid + 1` never go out of bounds!).

#### Simple Visual Diagram
```text
vec = [1, 1, 2, 3, 3, 4, 4, 8, 8]
idx:   0  1  2  3  4  5  6  7  8
      (E, O) ▲ (O, E)(O, E)(O, E)
             │
       single element shifts parity from (Even,Odd) to (Odd,Even)!
```

#### Multiple Approaches (Step-by-Step Evolution)
1. **Approach 1 (Linear Neighbor Check — `check` in your file):** Time: $O(n)$, Space: $O(1)$. *(Or XOR all elements in $O(n)$.)*
2. **Approach 2 (Binary Search with Parity — `checkbinary`):** Time: $O(\log n)$, Space: $O(1)$.

#### Code Implementation & Syntax Notes
```cpp
// Corrected Linear & Binary Search (returns index; return vec[idx] for LeetCode #540 value)
int checkLinear(vector<int>& vec) {
    int n = vec.size();
    if (n == 1) return 0;
    for (int i = 0; i < n; i++) {
        if (i == 0 && vec[0] != vec[1]) return 0;
        if (i == n - 1 && vec[n - 1] != vec[n - 2]) return n - 1;
        if (i > 0 && i < n - 1 && vec[i] != vec[i - 1] && vec[i] != vec[i + 1]) return i;
    }
    return -1;
}

int checkbinary(vector<int>& vec) {
    int n = vec.size();
    if (n == 1) return 0;
    if (vec[0] != vec[1]) return 0;
    if (vec[n - 1] != vec[n - 2]) return n - 1;

    int st = 1, end = n - 2;
    while (st <= end) {
        int mid = st + (end - st) / 2;
        if (vec[mid] != vec[mid - 1] && vec[mid] != vec[mid + 1]) {
            return mid;
        }
        if ((mid % 2 == 0 && vec[mid] == vec[mid + 1]) ||
            (mid % 2 == 1 && vec[mid] == vec[mid - 1])) {
            st = mid + 1;
        } else {
            end = mid - 1;
        }
    }
    return -1;
}
```
- **Mentor Fix Notes for `lec20/singleel.cpp`:**
  1. `check` (line 9) checked `vec[i+1]` and `vec[i-1]` at `i = 0` and `i = n - 1` without boundary guards.
  2. `checkbinary` (lines 17–33) missed `int st = 0;`, set `end = vec.size()` instead of `vec.size() - 1`, missed `return -1;`, and shifted `st` forward even when the single element was on the left. Using `(mid % 2)` parity with edge guards `st = 1, end = n - 2` fixes every case. *(Note: LeetCode #540 asks for the element's value `vec[mid]`, whereas your file prints the index `mid`.)*

---

### [Practice Problem: Book Allocation Problem] *(Related: LeetCode #410)*
- **Tag:** `Binary Search on Answer` · `Greedy Feasibility` · **Source:** `lec21/bookallocation.cpp`

#### Logic First (Before Looking at Code)
1. Given `n` books (`arr[i]` pages each) and `m` students:
   - Each student gets a **contiguous** range of books, every book is assigned, and every student gets at least 1 book.
   - **Goal:** Minimize the **maximum pages** assigned to any single student.
2. **Search Space:**
   - Minimum possible max-pages `st = *max_element(arr)` (a single book cannot be split).
   - Maximum possible max-pages `end = sum(arr)` (1 student reads everything).
3. **Feasibility Check `isValid(mid)`:** Greedily pack books onto student 1 until adding the next book would exceed `mid`; then move to `students++`. If total `students <= m`, `mid` is feasible—save `ans = mid` and try **smaller** (`end = mid - 1`). Otherwise try **larger** (`st = mid + 1`).
4. **Edge Cases:** `m > n` (more students than books) → impossible, return `-1` immediately!

#### Simple Visual Diagram
```text
arr = [4, 5, 2, 1], m = 2:
  Search range: st = max(arr) = 5, end = sum(arr) = 12

  mid = 8 -> Student 1: [4] (4+5>8!), Student 2: [5, 2, 1] (8) -> 2 students <= 2 (VALID!)
             save ans = 8, try smaller: end = 7
  mid = 6 -> S1: [4], S2: [5], S3: [2, 1] -> 3 students > 2 (INVALID!)
             try larger: st = 7
  mid = 7 -> S1: [4], S2: [5, 2], S3: [1] -> 3 students > 2 (INVALID!)
             st = 8 > end = 7 ──▶ Return 8
```

#### Multiple Approaches
1. **Approach 1 (Recursion / DP partitioning):** Try all split points. Exponential or $O(n^2 \cdot m)$.
2. **Approach 2 (Binary Search on Answer + Greedy — in your file):** Time: $O(n \log(\text{sum}))$, Space: $O(1)$.

#### Code Implementation & Syntax Notes
```cpp
bool isValid(vector<int>& arr, int n, int m, int maxAllowedPages) {
    int students = 1, pages = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > maxAllowedPages) return false;
        if (pages + arr[i] <= maxAllowedPages) {
            pages += arr[i];
        } else {
            students++;
            pages = arr[i];
        }
    }
    return students <= m;
}

int check(vector<int>& arr, int m) {
    int n = arr.size();
    if (m > n) return -1;
    int sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];

    int ans = -1;
    int st = *max_element(arr.begin(), arr.end()), end = sum;
    while (st <= end) {
        int mid = st + (end - st) / 2;
        if (isValid(arr, n, m, mid)) {
            ans = mid;
            end = mid - 1;
        } else {
            st = mid + 1;
        }
    }
    return ans;
}
```

---

### [Practice Problem: Painter's Partition Problem] *(Related: LeetCode #410)*
- **Tag:** `Binary Search on Answer` · `Minimize Maximum` · **Source:** `lec22/painter.cpp`

#### Logic First (Before Looking at Code)
1. Given `n` boards of length `vec[i]` and `m` painters (1 unit of board = 1 unit of time, each painter paints **contiguous** boards).
2. **Goal:** Minimize the total time to paint all boards (= minimize the maximum length painted by any single painter).
3. **Pattern Recognition:** This is structurally **identical** to Book Allocation!
   - Range: `[max(vec), sum(vec)]`.
   - `isPossible(mid)` greedily fills each painter up to `mid` and returns `false` if `painters > m`.
   - When `isPossible(mid)` is `true`, save `min_time = mid` and push left (`max = mid - 1`).
4. **Edge Cases:** If `m >= n`, each painter takes at most 1 board, so answer is `*max_element(vec)`. (Unlike Book Allocation, extra painters can simply stay idle.)

#### Simple Visual Diagram
```text
vec = [40, 30, 20, 10], m = 2:
  Range: [40, 100]
  mid = 70 -> P1: [40, 30]=70, P2: [20, 10]=30 (2 painters <= 2) -> valid! try <= 69
  mid = 54 -> P1: [40], P2: [30, 20]=50, P3: [10] (3 > 2)         -> invalid! try >= 55
  ...converges to min_time = 60  (P1: [40], P2: [30, 20, 10]=60)
```

#### Multiple Approaches
1. **Approach 1 (DP / Recursion):** $O(n^2 \cdot m)$.
2. **Approach 2 (Binary Search on Answer — in your file):** Time: $O(n \log(\text{sum}))$, Space: $O(1)$.

#### Code Implementation & Syntax Notes
```cpp
bool isPossible(vector<int>& vec, int max_allowed, int m) {
    int painters = 1, time = 0;
    for (int i = 0; i < vec.size(); i++) {
        if (time + vec[i] <= max_allowed) {
            time += vec[i];
        } else {
            painters++;
            if (painters > m) return false;
            time = vec[i];
        }
    }
    return true;
}
```
- **Syntax Note:** In `check()`, your variables `min` and `max` work here because `std::min`/`std::max` aren't called inside `check()`, though naming them `low` and `high` avoids shadowing `<algorithm>` functions.

---

### [Practice Problem: Aggressive Cows] *(SPOJ AGGRCOW · Related: LeetCode #1552)*
- **Tag:** `Binary Search on Answer` · `Maximize Minimum` · **Source:** `lec23/aggresivecow.cpp`

#### Logic First (Before Looking at Code)
1. Given `n` stall positions (`vec`) and `c` aggressive cows, place all `c` cows in stalls so the **minimum distance between any two cows is as large as possible**.
2. **Step 1 — Sort Stalls:** Binary search & greedy placement require stall positions in ascending order!
3. **Search Space:**
   - Smallest possible distance `st = 1`.
   - Largest possible distance `end = vec.back() - vec.front()`.
4. **Greedy Check `isPossible(mid)`:** Place cow 1 at `vec[0]`. Scan left-to-right; whenever `vec[i] - last_possible >= mid`, place the next cow at `vec[i]`. If `cows == max_cows`, return `true`.
5. **Direction Flip (Important!):** Here we want the **largest** valid distance (Maximize Minimum), so when `isPossible(mid)` is `true`, save `ans = mid` and search **right** (`st = mid + 1`)!
6. **Edge Cases:** Unsorted input stalls (handled by `sort`), `c = 2` (always `vec.back() - vec.front()`).

#### Simple Visual Diagram
```text
Stalls after sort: [1, 2, 4, 8, 9], cows = 3
  Test mid = 4:
    Cow 1 at 1
    2 - 1 = 1 < 4 (skip), 4 - 1 = 3 < 4 (skip)
    8 - 1 = 7 >= 4 -> Cow 2 at 8
    9 - 8 = 1 < 4  (skip)  ──▶ Only 2 cows placed (INVALID, end = 3)

  Test mid = 3:
    Cow 1 at 1 -> Cow 2 at 4 (4-1 >= 3) -> Cow 3 at 8 (8-4 >= 3) -> 3 cows (VALID!)
    Return 3
```

#### Multiple Approaches
1. **Approach 1 (Try every distance `d = 1 .. max-min` linearly):** $O(n \cdot (\max - \min))$ — TLE when coordinates reach $10^9$.
2. **Approach 2 (Sort + Binary Search on Distance — in your file):** Time: $O(n \log n + n \log(\max - \min))$, Space: $O(1)$ extra.

#### Code Implementation & Syntax Notes
```cpp
bool isPossible(vector<int>& vec, int mid, int max_cows) {
    int cows = 1;
    int last_possible = vec[0];
    for (int i = 1; i < vec.size(); i++) {
        if (vec[i] - last_possible >= mid) {
            cows++;
            last_possible = vec[i];
        }
        if (cows == max_cows) return true;
    }
    return false;
}

int check(vector<int>& vec, int c) {
    sort(vec.begin(), vec.end());
    int ans = 0, st = 1, end = vec.back() - vec.front();
    while (st <= end) {
        int mid = st + (end - st) / 2;
        if (isPossible(vec, mid, c)) {
            ans = mid;
            st = mid + 1;   // maximize minimum -> push right!
        } else {
            end = mid - 1;
        }
    }
    return ans;
}
```

---

## 3. Chapter 7 Wrap-Up
- **Core Thinking Patterns:**
  - *Standard Binary Search:* `st <= end` when returning exact hit.
  - *Minimize Maximum* (Book Allocation / Painter): valid `mid` pushes **left** (`end = mid - 1`).
  - *Maximize Minimum* (Aggressive Cows): valid `mid` pushes **right** (`st = mid + 1`).
- **Syntax Habits:** Always compute `st + (end - st) / 2`; sort stall coordinates before greedy placement.
- **Common Mistakes:** Using `while (st <= end)` with `end = mid` (infinite loop!), forgetting `m > n` in Book Allocation, and missing boundary checks for `mid - 1` / `mid + 1`.

---

# Chapter 8: Sorting & Merging Algorithms

## 1. Chapter Primer: Core Idea & Coding Syntax Used

### What This Topic Is & When to Use It
Sorting arranges data in order so binary search, greedy checks, and duplicate detection become effortless. Knowing both $O(n^2)$ classroom sorts (Selection, Bubble, Insertion) and specialized $O(n)$ / $O(m+n)$ linear-time tricks (Dutch National Flag, Reverse Merge) prepares you for both fundamentals and LeetCode mediums/easies.

### Coding Syntax & Structures Used in Your Code
- `swap(a, b)` from `<algorithm>` for clean element exchange.
- `bool isSwap = false;` flag for Bubble Sort's early-exit best case.
- Three-pointer partitioning (`st`, `mid`, `high`) in Dutch National Flag.
- Post-decrement indexing (`A[idx--] = A[i--];`) for compact reverse merging.

---

## 2. Problem Walkthroughs

### [Practice Problem: Selection Sort, Bubble Sort & Insertion Sort]
- **Tag:** `Elementary Sorting` · `O(n^2)` · **Source:** `lec24/sorting.cpp`

#### Logic First (Before Looking at Code)
1. **Selection Sort:** Divide array into `[sorted | unsorted]`. Scan the unsorted part to find `minIndex`, then swap `vec[i]` with `vec[minIndex]`. Always $O(n^2)$ comparisons, at most $n$ swaps.
2. **Bubble Sort:** Repeatedly compare adjacent pairs `vec[j]` and `vec[j+1]` and swap if out of order—the largest element "bubbles" to the end each pass. If a full pass makes **zero swaps** (`!isSwap`), the array is already sorted—exit early in $O(n)$!
3. **Insertion Sort:** Like sorting playing cards in your hand—pick `curr = vec[i]`, shift larger elements to the right (`vec[prev + 1] = vec[prev]`), and drop `curr` into the gap `vec[prev + 1] = curr`. Great for small or nearly-sorted arrays ($O(n)$ best case).
4. **Edge Cases:** Already-sorted array (Bubble & Insertion finish in $O(n)$), reverse-sorted array (worst case $O(n^2)$ for all three), empty or 1-element vector.

#### Simple Visual Diagram
```text
Selection Sort [4, 2, 3, 1, 5]:
  i=0: min=1 (idx 3) -> swap(4,1) -> [1 | 2, 3, 4, 5]

Bubble Sort [4, 2, 3, 1, 5]:
  pass 1: (4,2)->(2,4), (4,3)->(3,4), (4,1)->(1,4) -> [2, 3, 1, 4 | 5]

Insertion Sort [2, 5, 7, 8, 1, 3]:
  i=4 (curr=1): shift 8, 7, 5, 2 right -> insert 1 at idx 0 -> [1, 2, 5, 7, 8 | 3]
```

#### Multiple Approaches
| Algorithm | Best Case | Average / Worst | Extra Space | Key Feature |
| :--- | :--- | :--- | :--- | :--- |
| Selection Sort | $O(n^2)$ | $O(n^2)$ | $O(1)$ | Minimum swaps ($O(n)$) |
| Bubble Sort | $O(n)$ *(with `isSwap`)* | $O(n^2)$ | $O(1)$ | Adjacent swaps, early stop |
| Insertion Sort | $O(n)$ | $O(n^2)$ | $O(1)$ | Fast on nearly-sorted data |

#### Code Implementation & Syntax Notes
```cpp
void selectionSort(vector<int> vec) {
    for (int i = 0; i < vec.size(); i++) {
        int minIndex = i;
        for (int j = i + 1; j < vec.size(); j++) {
            if (vec[j] < vec[minIndex]) minIndex = j;
        }
        swap(vec[i], vec[minIndex]);
    }
    printarr(vec);
}

void bubbleSort(vector<int> vec) {
    for (int i = 0; i < vec.size(); i++) {
        bool isSwap = false;
        for (int j = 0; j < vec.size() - i - 1; j++) {
            if (vec[j] > vec[j + 1]) {
                swap(vec[j], vec[j + 1]);
                isSwap = true;
            }
        }
        if (!isSwap) {
            printarr(vec);
            cout << "The array is already sorted" << endl;
            return;
        }
    }
    printarr(vec);
}

void insertionSort(vector<int> vec) {
    for (int i = 1; i < vec.size(); i++) {
        int curr = vec[i], prev = i - 1;
        while (prev >= 0 && vec[prev] > curr) {
            vec[prev + 1] = vec[prev];
            prev--;
        }
        vec[prev + 1] = curr;
    }
    printarr(vec);
}
```
- **Syntax Note:** Notice `vec` is passed *by value* here so each demo prints its own sorted copy without modifying `vec` in `main()`. To sort in-place for real problems, change `vector<int> vec` to `vector<int>& vec`.

---

### LeetCode #75: Sort Colors (Dutch National Flag Algorithm)
- **Tag:** `Three Pointers` · `In-Place Partition` · `O(n)` · **Source:** `lec25/arraysort.cpp`

#### Logic First (Before Looking at Code)
1. Sort an array containing only `0`s, `1`s, and `2`s in-place without calling `sort()`.
2. **Dutch National Flag (3-Pointer Partition):** Maintain four regions using `st`, `mid`, and `high`:
   - `[0 .. st - 1]` → all `0`s
   - `[st .. mid - 1]` → all `1`s
   - `[mid .. high]` → **unknown** (being inspected)
   - `[high + 1 .. n - 1]` → all `2`s
3. Inspect `vec[mid]` while `mid <= high`:
   - `0`: swap with `vec[st]`, advance **both** `st++` and `mid++` (the value coming from `st` is already known to be `1`).
   - `1`: already in the right zone → `mid++`.
   - `2`: swap with `vec[high]`, shrink `high--` (**do NOT advance `mid`**, because the element just brought from `high` is still unknown!).
4. **Edge Cases:** Array missing `0`, `1`, or `2` (e.g., `[2, 0]`), already sorted `[0, 1, 2]`, single element `[1]`.

#### Simple Visual Diagram
```text
Zones: [ 0..st-1: 0s | st..mid-1: 1s | mid..high: ??? | high+1..n-1: 2s ]

vec = [0, 0, 1, 2, 1, 0, 1]
       st,mid            high
  vec[mid]=0 -> swap(st,mid), st++, mid++ (skip 0s & 1s...)
  when mid hits 2: swap(vec[mid], vec[high]), high-- (re-check new vec[mid]!)
```

#### Multiple Approaches (Step-by-Step Evolution)
1. **Approach 1 (General `sort()`):** $O(n \log n)$ — ignores that there are only 3 distinct values.
2. **Approach 2 (Two-Pass Counting — `sort123` in your file):** Count `count0, count1, count2`, then overwrite array. Time: $O(n)$ (2 passes), Space: $O(1)$.
3. **Approach 3 (Dutch National Flag — `dutchnationalflagAlgo` in your file):** Single pass! Time: $O(n)$, Space: $O(1)$.

#### Code Implementation & Syntax Notes
```cpp
vector<int> dutchnationalflagAlgo(vector<int> vec) {
    int n = vec.size();
    int st = 0, mid = 0, high = n - 1;
    while (mid <= high) {
        if (vec[mid] == 0) {
            swap(vec[st], vec[mid]);
            mid++;
            st++;
        } else if (vec[mid] == 1) {
            mid++;
        } else {
            swap(vec[mid], vec[high]);
            high--;   // mid stays put to inspect swapped element!
        }
    }
    return vec;
}
```

---

### LeetCode #88: Merge Sorted Array
- **Tag:** `Two Pointers` · `Backward Merge` · `O(m + n)` · **Source:** `lec26/mergesort.cpp`

#### Logic First (Before Looking at Code)
1. `A` has `m` valid sorted elements followed by `n` empty `0` slots (`size = m + n`). `B` has `n` sorted elements. Merge `B` into `A` in sorted order in-place.
2. **Why Merging from the Front Is Tricky:** Putting `B[0]` at the front of `A` forces you to shift all `m` elements in `A` to the right ($O(m \cdot n)$).
3. **Optimal Backward Merge (`merge2`):** The **back** of `A` (`idx = m + n - 1`) is empty! Place the **larger** of `A[i]` (`i = m - 1`) and `B[j]` (`j = n - 1`) at `A[idx--]`.
4. **Leftover Loop:** If `B` finishes first (`j < 0`), `A`'s remaining elements are already in their exact final spots. If `A` finishes first (`i < 0`), copy the rest of `B` into `A` with `while (j >= 0)`.
5. **Edge Cases:** `m == 0` (`A` has no real elements, only the `while (j >= 0)` loop runs!), `n == 0` (`B` empty, `A` unchanged).

#### Simple Visual Diagram
```text
A = [1, 2, 3, 0, 0, 0] (m=3),  B = [2, 3, 4] (n=3)
           i        idx                   j

  Compare A[2]=3 vs B[2]=4 -> B[2] larger -> A[5]=4, j=1, idx=4
  Compare A[2]=3 vs B[1]=3 -> A[2] >= B[1]-> A[4]=3, i=1, idx=3
  Compare A[1]=2 vs B[1]=3 -> B[1] larger -> A[3]=3, j=0, idx=2
  Compare A[1]=2 vs B[0]=2 -> A[1] >= B[0]-> A[2]=2, i=0, idx=1
  Compare A[0]=1 vs B[0]=2 -> B[0] larger -> A[1]=2, j=-1 (done!)
Final A = [1, 2, 2, 3, 3, 4]
```

#### Multiple Approaches (Step-by-Step Evolution)
1. **Approach 1 (Insert & Shift — `merge` in your file):** Find insertion spot in `A` and shift right. Time: $O(m \cdot n)$ (or $O((m+n)^2)$), Space: $O(1)$.
2. **Approach 2 (Reverse Two-Pointer Merge — `merge2` in your file):** Fill `A` from back to front. Time: $O(m + n)$, Space: $O(1)$.

#### Code Implementation & Syntax Notes
```cpp
vector<int> merge2(vector<int>& A, int m, vector<int>& B, int n) {
    int idx = m + n - 1, i = m - 1, j = n - 1;
    while (i >= 0 && j >= 0) {
        if (A[i] >= B[j]) A[idx--] = A[i--];
        else A[idx--] = B[j--];
    }
    while (j >= 0) {
        A[idx--] = B[j--];
    }
    return A;
}
```

---

## 3. Chapter 8 Wrap-Up
- **Core Thinking Patterns:**
  - When overwriting a sorted array that has spare buffer space at the end, **merge backwards** (`idx = m + n - 1`).
  - When sorting a tiny fixed alphabet (`{0, 1, 2}`), partition into 3 zones in one pass (`st`, `mid`, `high`).
- **Syntax Habits:** Pass vectors by reference (`vector<int>&`) when sorting in-place; guard `prev >= 0` *before* `vec[prev] > curr` in Insertion Sort (short-circuit evaluation!).
- **Common Mistakes:** Incrementing `mid` after swapping with `high` in Dutch National Flag; forgetting `while (j >= 0)` when `m == 0` in Merge Sorted Array.

---

# Chapter 9: Strings & Character Arrays

## 1. Chapter Primer: Core Idea & Coding Syntax Used

### What This Topic Is & When to Use It
Strings represent text and sequences of characters. In C++, you have **two** representations:
- **C-style character arrays (`char str[]`)**: Raw arrays terminated by the null character `'\0'` so functions like `strlen(str)` know where the string ends.
- **`std::string`**: Safe, resizable C++ string object with `.size()`, `+` concatenation, `==` comparison, and indexing `s[i]`.

### Coding Syntax & Structures Used in Your Code
- `char str[] = {'a', 'b', 'c', '\0'};` and `strlen(str)` from `<cstring>`.
- `string s = "hellohere";`, `s.size()`, `swap(copy[st++], copy[e--])` from `<algorithm>`.
- Lookup array `string val[1001]` and greedy subtraction loop in `intToRoman`.

---

## 2. Problem Walkthroughs

### [Practice Problem: Character Arrays, Null Terminator & String Palindrome Check]
- **Tag:** `Strings` · `Two Pointers` · `Palindrome` · **Source:** `lec29/stringsandcharacterarray.cpp`

#### Logic First (Before Looking at Code)
1. **C-String Null Terminator:** `{'a', 'b', 'c', '\0'}` prints `"abc"` and `strlen` returns `3` because `'\0'` marks the end. Without `'\0'`, `cout` keeps reading random memory!
2. **Palindrome Check:** A string is a palindrome if it reads the same forward and backward (e.g., `"hellolleh"`).
   - **Copy & Reverse (in your file):** Copy `s` into `copy`, reverse `copy` with `st`/`e` two-pointer swaps, then check `copy == s`.
   - **In-Place Check (Optimal):** Compare `s[st]` and `s[e]` directly while `st < e`—no copy needed!
3. **Edge Cases:** Empty string `""` and 1-char string `"a"` are palindromes; mixed case (`"Madam"`) or punctuation/spaces require normalization if asked (like LeetCode #125 Valid Palindrome).

#### Simple Visual Diagram
```text
s = "hellolleh" (len = 9)
  st=0 ('h') == e=8 ('h')  ──▶ match!
  st=1 ('e') == e=7 ('e')  ──▶ match!
  st=2 ('l') == e=6 ('l')  ──▶ match!
  st=3 ('l') == e=5 ('l')  ──▶ match!
  st=4 == e=4              ──▶ stop -> Palindrome!
```

#### Multiple Approaches (Step-by-Step Evolution)
1. **Approach 1 (Copy, Reverse & Compare — in your file):** Time: $O(n)$, Space: $O(n)$ for `copy`.
2. **Approach 2 (In-Place Two-Pointer Comparison):** Compare `s[st++] != s[e--]` and return `false` immediately on the first mismatch. Time: $O(n)$, Space: $O(1)$!

#### Code Implementation & Syntax Notes
```cpp
// Your Copy & Reverse version in lec29/stringsandcharacterarray.cpp
void palindromeCheck(string s) {
    int len = s.size(), st = 0, e = len - 1;
    string copy = s;
    while (st < e) {
        swap(copy[st++], copy[e--]);
    }
    if (copy == s) cout << "String is Palindrome" << endl;
    else cout << "String is not a Palindrome" << endl;
}

// O(1) Space Upgrade
bool isPalindromeOptimal(const string& s) {
    int st = 0, e = (int)s.size() - 1;
    while (st < e) {
        if (s[st++] != s[e--]) return false;
    }
    return true;
}
```

---

### LeetCode #12: Integer to Roman
- **Tag:** `Greedy` · `Lookup Table` · `Strings` · **Source:** `test/integertoroman.cpp`

#### Logic First (Before Looking at Code)
1. Roman numerals use **13** standard building blocks in descending order, including the 6 subtractive pairs (`CM=900`, `CD=400`, `XC=90`, `XL=40`, `IX=9`, `IV=4`).
2. **Greedy Rule:** Always subtract the **largest possible** Roman value `arr[i]` that fits into `num`, append its symbol to `str`, and repeat until `num == 0`!
3. **Edge Cases:** `num = 4` (`IV`), `num = 9` (`IX`), `num = 58` (`LVIII`), `num = 1994` (`MCMXCIV`), `num = 3999` (`MMMCMXCIX`).

#### Simple Visual Diagram
```text
num = 58:
  1000..90 > 58 (skip)
  50 <= 58  ──▶ num = 58 - 50 = 8,  str = "L"
  40,10,9 > 8 (skip)
   5 <= 8   ──▶ num = 8 - 5 = 3,    str = "LV"
   4 > 3 (skip)
   1 <= 3   ──▶ repeat 3 times:     str = "LVIII", num = 0
```

#### Multiple Approaches
1. **Approach 1 (`string val[1001]` sparse lookup + `arr[13]` — in your file):** Works cleanly in $O(1)$ time (at most ~15 iterations since `num <= 3999`), though allocating 1001 empty `string`s wastes a little memory.
2. **Approach 2 (Paired Values & Symbols — Cleaner $O(1)$ Space):** Keep two parallel 13-element arrays (`values[13]` and `symbols[13]`), removing the 1001-element array and the outer `while (num > 0)` wrapper (`for` alone finishes `num` in one pass!).

#### Code Implementation & Syntax Notes
```cpp
// Your version in test/integertoroman.cpp
string intToRoman(int num) {
    string val[1001] = {""};
    val[1] = "I";   val[4] = "IV";  val[5] = "V";   val[9] = "IX";
    val[10] = "X";  val[40] = "XL"; val[50] = "L";  val[90] = "XC";
    val[100] = "C"; val[400] = "CD";val[500] = "D"; val[900] = "CM";
    val[1000] = "M";

    int arr[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    string str = "";
    while (num > 0) {
        for (int i = 0; i < 13; i++) {
            while (num >= arr[i]) {
                num -= arr[i];
                str += val[arr[i]];
            }
        }
    }
    return str;
}

// Cleaner 13-entry parallel-array version
string intToRomanClean(int num) {
    int values[]    = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    string symbols[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    string ans = "";
    for (int i = 0; i < 13 && num > 0; i++) {
        while (num >= values[i]) {
            num -= values[i];
            ans += symbols[i];
        }
    }
    return ans;
}
```

---

## 3. Chapter 9 Wrap-Up
- **Core Thinking Patterns:** Two pointers from both ends check palindromes in $O(1)$ space; greedy descending lookup turns Roman numeral rules into a tiny 13-step loop.
- **Syntax Habits:** Prefer `std::string` over raw `char[]`; pass large strings as `const string& s` when read-only.
- **Common Mistakes:** Missing `'\0'` at the end of manual `char` arrays; forgetting subtractive symbols (`IV`, `IX`, `XL`, `XC`, `CD`, `CM`) in Roman conversion.

---

# Appendix: Unfinished / Scratch Files & Open Questions

### Unfinished File: `test/test.cpp`
- **What is clear:** Dated `// 14/4` with the function signature `int check(vector<int>& vec, int tar)` and an empty body + empty `main()`. That exact date and function signature match `lec18/rotatedsortedarray.cpp` (**LeetCode #33: Search in Rotated Sorted Array**).
- **Brief Questions for You:**
  1. Was `test/test.cpp` just a blank practice template for `lec18/rotatedsortedarray.cpp`, or did you want a different problem implemented there?
  2. In `lec27/stl.cpp`, only a 15-line `vector` initialization snippet is present—would you like a full STL cheat-sheet section added (`pair`, `stack`, `queue`, `priority_queue`, `map`, `set`, `unordered_map`) when you expand that file?
  3. Would you like me to also write out full walkthroughs for the two unimplemented TODO comments in your files—`Reverse bits of a number` (LeetCode #190, from `lec7/bitwiseoperators.cpp`) and `Swapping min & max in array` (from `lec8/arrays.cpp`)?
