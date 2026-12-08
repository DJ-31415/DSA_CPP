// 31/3

#include <iostream>
using namespace std;

// return_data_type name() {
//     statements;
//     return;
// }

void checkPrime(int p){
    bool isprime = true;
    for (int i=2; i<p; i++){
        if(p % i == 0){
            isprime = false;
            break;
        }
    }
    if (isprime == true){
        cout << "Number is Prime" << endl;
    }else{
        cout << "number is not Prime" << endl;
    }
}


int fac(int i)
{
    int factorial = 1;
    for (int n = 1; n <= i; n++)
    {
        factorial = factorial * n;
    }
    return factorial;
}
int nCr(int n, int r){
    int c = 0;
    c = fac(n)/(fac(r)*fac(n - r));
    return c;
}

int sumofN(int n)
{
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += i;
    }
    return sum;
}

void hello()
{
    cout << "Hello World\n";
}

int add(int a, int b)
{
    return a + b;
}

int sumofDigits(int n){
    int a = 0;
    int sum = 0;
    while(n>0){
        a = n % 10;
        sum = sum + a;
        n = n/10;
    }
    return sum;
}


int main()
{
    hello();
    cout << add(5, 210) << endl;
    cout << sumofN(3) << endl;
    cout << fac(4) << endl;
    cout << sumofDigits(1495) << endl;

    // to calculate nCr 
    // n!/r!(n-r)!
    cout << nCr(6,3) << endl;

    checkPrime(6);


    return 0;
}