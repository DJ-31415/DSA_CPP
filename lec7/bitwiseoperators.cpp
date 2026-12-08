// 2/4

/*
===========================================================
C++ NOTES FILE
Topics Covered:
1. Introduction
2. Bitwise Operators
3. Homework (Practice)
4. Operator Precedence
5. Scope (Local vs Global)
6. Data Type Modifiers
7. Summary + Homework
===========================================================
*/

#include <iostream>
using namespace std;

/*
===========================================================
1. INTRODUCTION
-----------------------------------------------------------
C++ is a compiled, statically typed language.
- Uses functions, variables, loops, conditions
- main() is the entry point
===========================================================
*/

int main_intro() {
    cout << "Hello, C++!" << endl;
    return 0;
}

/*
===========================================================
2. BITWISE OPERATORS
-----------------------------------------------------------
Operate at binary level

&  -> AND
|  -> OR
^  -> XOR
~  -> NOT
<< -> Left Shift
>> -> Right Shift
===========================================================
*/

int main_bitwise() {
    int a = 5;   // 0101
    int b = 3;   // 0011

    cout << "a & b = " << (a & b) << endl; // 0001 = 1
    cout << "a | b = " << (a | b) << endl; // 0111 = 7
    cout << "a ^ b = " << (a ^ b) << endl; // 0110 = 6
    cout << "~a = " << (~a) << endl;       // bitwise NOT
    cout << "a << 1 = " << (a << 1) << endl; // 1010 = 10
    cout << "a >> 1 = " << (a >> 1) << endl; // 0010 = 2

    return 0;
}

/*
===========================================================
3. HOMEWORK (BITWISE PRACTICE)
-----------------------------------------------------------
1. Swap two numbers using XOR
2. Check if number is even or odd using bitwise
===========================================================
*/

int swap_using_xor() {
    int x = 10, y = 20;

    x = x ^ y;
    y = x ^ y;
    x = x ^ y;

    cout << "x = " << x << ", y = " << y << endl;
    return 0;
}

int check_even_odd() {
    int num = 7;

    if (num & 1)
        cout << "Odd" << endl;
    else
        cout << "Even" << endl;

    return 0;
}

/*
===========================================================
4. OPERATOR PRECEDENCE
-----------------------------------------------------------
Order in which operations are evaluated

Highest → Lowest (important ones):

1. ()          -> Parentheses
2. *, /, %     -> Multiplication
3. +, -        -> Addition
4. <<, >>      -> Shift
5. <, <=, >    -> Relational
6. ==, !=      -> Equality
7. &           -> Bitwise AND
8. ^           -> Bitwise XOR
9. |           -> Bitwise OR
10. &&         -> Logical AND
11. ||         -> Logical OR
12. =          -> Assignment
===========================================================
*/

int main_precedence() {
    int result = 10 + 5 * 2;   // 5*2 = 10 → 10+10 = 20
    cout << result << endl;

    int result2 = (10 + 5) * 2; // 15 * 2 = 30
    cout << result2 << endl;

    return 0;
}

/*
===========================================================
5. SCOPE (LOCAL vs GLOBAL)
-----------------------------------------------------------
Global variable → accessible everywhere
Local variable → accessible only inside block/function
===========================================================
*/

int globalVar = 100; // Global

int scope_demo() {
    int localVar = 50; // Local

    cout << "Local: " << localVar << endl;
    cout << "Global: " << globalVar << endl;

    return 0;
}

/*
===========================================================
6. DATA TYPE MODIFIERS
-----------------------------------------------------------
Modify size or behavior of data types

signed     → can store negative + positive
unsigned   → only positive (larger range)
short      → smaller size
long       → larger size
===========================================================
*/

int datatype_modifiers() {
    signed int a = -10;
    unsigned int b = 10;

    short int s = 32000;
    long int l = 1000000;

    cout << "Signed: " << a << endl;
    cout << "Unsigned: " << b << endl;
    cout << "Short: " << s << endl;
    cout << "Long: " << l << endl;

    return 0;
}

/*
===========================================================
7. SUMMARY
-----------------------------------------------------------
- Bitwise operators work on binary level
- Operator precedence controls execution order
- Scope defines variable visibility
- Data type modifiers change size/range
===========================================================
*/

/*
===========================================================
FINAL HOMEWORK
-----------------------------------------------------------
1. Count number of set bits in a number
2. Reverse bits of a number
3. Find if number is power of 2 using bitwise
===========================================================
*/

int count_set_bits() {
    int num = 13; // 1101
    int count = 0;

    while (num > 0) {
        count += (num & 1);
        num >>= 1;
    }

    cout << "Set bits: " << count << endl;
    return 0;
}

int power_of_two() {
    int num = 16;

    if (num > 0 && (num & (num - 1)) == 0)
        cout << "Power of 2" << endl;
    else
        cout << "Not power of 2" << endl;

    return 0;
}

/*
===========================================================
MAIN FUNCTION (RUN ANY ONE)
-----------------------------------------------------------
Uncomment the function you want to test
===========================================================
*/

int main() {
    // main_intro();
    // main_bitwise();
    // swap_using_xor();
    // check_even_odd();
    // main_precedence();
    // scope_demo();
    // datatype_modifiers();
    // count_set_bits();
    // power_of_two();

    return 0;
}