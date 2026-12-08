// 30/3[]


#include <iostream>
using namespace std;

int main()
{

    // 1 2 3 4
    // 1 2 3 4
    // 1 2 3 4
    // 1 2 3 4
    for (int i = 1; i <= 4; i++)
    {
        for (int j = 1; j <= 4; j++)
        {

            cout << j << " ";
        }
        cout << endl;
    }

    // A B C D
    // A B C D
    // A B C D
    // A B C D
    for (int i = 1; i <= 4; i++)
    {
        char ch = 'A';
        for (int j = 1; j <= 4; j++)
        {

            cout << ch << " ";
            ch += 1;
        }
        cout << endl;
    }

    // 1 2 3
    // 4 5 6
    // 7 8 9
    int num = 1;
    for (int i = 1; i <= 3; i++)
    {
        for (int j = 1; j <= 3; j++)
        {
            cout << num << " ";
            num += 1;
        }
        cout << endl;
    }

    // *
    // **
    // ***
    // ****
    for (int i = 1; i <= 4; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }

    // 1
    // 2 2
    // 3 3 3
    // 4 4 4 4
    for (int i = 1; i <= 4; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << i << " ";
        }
        cout << endl;
    }

    // 1
    // 1 2
    // 1 2 3
    // 1 2 3 4
    for (int i = 1; i <= 4; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }

    // 1
    // 2 1
    // 3 2 1
    // 4 3 2 1
    for (int i = 1; i <= 4; i++)
    {
        for (int j = i; j >= 1; j--)
        {
            cout << j << " ";
        }
        cout << endl;
    }

    // 1
    // 2 3
    // 4 5 6
    // 7 8 9 10
    int num1 = 1;
    for (int i = 1; i <= 4; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << num1 << " ";
            num1 += 1;
        }
        cout << endl;
    }

    // 1 1 1 1
    //   2 2 2
    //     3 3
    //       4
    int n = 4;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout << " " << " ";
        }
        for (int j = 0; j < n - i; j++)
        {
            cout << i + 1 << " ";
        }
        cout << endl;
    }

    //       1
    //     1 2 1
    //   1 2 3 2 1
    // 1 2 3 4 3 2 1
    int a = 4;
    for (int i = 1; i <= a; i++)
    {
        for (int j = 0; j < a - i; j++)
        {
            cout << " " << " ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }

        for (int j = i; j > 1; j--)
        {
            cout << j - 1 << " ";
        }
        for (int j = 0; j < a - i; j++)
        {
            cout << " " << " ";
        }

        cout << endl;
    }

    //    *
    //   * *
    //  *   *
    // *     *
    //  *   *
    //   * *
    //    *

    int n2 = 4;
    for(int i=1; i<=n2; i++){
        for(int j=0; j<n2 -i; j++){
            cout << " " ;
        }
        cout << "*";

        if( i != 1){
        for(int j=0; j<i*2 -3; j++){
            cout << " ";
        }
        cout << "*" ;
        }
        cout << endl;
    } 
    for(int i=n2-1; i>=1; i--){
        for(int j=0; j<n2 -i; j++){
            cout << " " ;
        }
        cout << "*";

        if( i != 1){
        for(int j=0; j<i*2 -3; j++){
            cout << " ";
        }
        cout << "*" ;
        }
        cout << endl;
    }




    return 0;
}