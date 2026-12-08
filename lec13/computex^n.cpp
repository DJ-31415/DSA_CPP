#include <iostream>
using namespace std;


double pow(int y, int n){
    double ans = 1;
    long binform = n;
    double x = y;
    if(n < 0){
        x = 1/x;
        binform = -binform;
    }
    while(binform>0){
        if(binform % 2 == 1){
            ans *= x;
        }
        x *= x;
        binform /= 2;        
    }
    return ans;
}



int main(){
// compute the x^n with limited time complexity

// binary exponentiation 

// if we have 3^5 then we converte 5 to binary and apply loop on it 
// now 5 - 101
// then 3^4 * 3^0 * 3^1
// now we have 3^4 
// we convert it non linearly as a x*x this creates x^2 * x^2
    cout << pow(3, 2) << endl;
    cout << pow(3, -2) << endl;
    cout << pow(3, 100) << endl;

    return 0;
}