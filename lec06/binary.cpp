// 1/4

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
// decimal to binary
    int totalnum = 42;
    for (int j = 0; j <= totalnum; j++)
    {
        double ans = 0;
        double i = 1;
        int num = j;
        while (num > 0)
        {
            double rem = 0;
            rem = num % 2;
            num = num / 2;

            ans += rem * pow(10, (i - 1)); // could be more simple here ;
            i++;
        }
        cout << ans << endl;
    }

// alternate efficient version
        // int totalnum = 42;
        // for (int j = 0; j <= totalnum; j++)
        // {
        //     int num = j;
        //     int ans = 0;
        //     int base = 1;

        //     while (num > 0)
        //     {
        //         int rem = num % 2;
        //         ans += rem * base;
        //         base *= 10;
        //         num /= 2;
        //     }

        //     cout << ans << endl;
        // }

// binary to decimal
    int binarynum = 101001;
    int rem = 0;
    int decinum = 0;
    int pow =1;
    cout << "The decimal of " << binarynum << " is ";
    while(binarynum > 0){
        rem = binarynum%10;
        binarynum /= 10;
        decinum = decinum + (rem*pow);
        pow = pow*2;
    }
    cout << decinum;

return 0;
}