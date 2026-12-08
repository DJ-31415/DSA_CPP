// 29/3

#include <iostream>
using namespace std;

int main()
{

    // while loop
    int a1 = 1;
    while (a1 <= 10)
    {
        cout << a1 << " ";
        a1++;
    }

    cout << endl;

    // for loop
    for (int i = 1; i <= 10; i++)
    {
        cout << i << " ";
    }

    cout << endl;

    // sum of n numbers
    int start = 1;
    int stop = 100;
    int sum = 0;

    for (start; start <= stop; start++)
    {
        sum = sum + start; // sum += start
    }
    cout << sum << endl;

    // break statement - use to break the loop when needed
    for (int j = 0; j <= 10; j++)
    {
        cout << j << " ";
        if (j == 5)
        {
            break;
        }
    }

    cout << endl;

    // sum of odd numbers from 1 to 50
    int sumOdd = 0; // always give the variable initial value, to avoid unneccesary bugs;
    for (int i = 1; i <= 50; i++)
    {
        if (i % 2 == 1)
        {
            sumOdd += i;
        }
    }
    cout << " Sum of Odd Numbers from 1 to 50 - " << sumOdd << endl;

    // do while
    int doVar = 1;
    do
    {
        cout << doVar << " ";
        doVar++;
    } while (doVar < 5);

    cout << endl;

    // Check the Number is Prime or Not
    int numCheck = 7;
    bool isPrime = true;

    for (int i = 2; i < numCheck; i++)
    {
        if (numCheck % i == 0)
        {
            isPrime = false;
            break;
        }
    }

    if (isPrime == true)
    {
        cout << "Number is a Prime Number" << endl;
    }
    else
    {
        cout << "Number is NOT a Prime Number" << endl;
    }

    // nested loops
    for (int i = 1; i <= 5; i++)
    {
        for (int j = 1; j <= 5; j++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }


    // factorial of a number 
    int num = 5;
    int fac = 1;
    for(int i = 1; i <= 5; i++){
        fac *= i;
    }
    cout << num << "! = " << fac;

    return 0;
}