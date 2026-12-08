// 28/3

#include <iostream>
using namespace std;

int main() {

    // variable type and there memory storage 

    //primitive data type 
    // int 4 bytes
    int age = 20;

    // char 1 byte
    char letter ='a';

    // float 4 byte 
    float PI = 3.14;

    // bool 1 byte
    bool isSafe = true;

    // double 8 bytes
    double num = 15.99;
    

    //type casting changing one data in other form 
    // example float to double 

    char grade = 'a';
    int value = grade;

    cout << value << endl; 
    // output will be 97 since the char a is converted into int 


    double marks = 100.99;
    int marksnew = marks;

    cout << marksnew << endl;
    //output will be 100 ;

      
    //input in cpp

    int newage;
    cout << "enter your age here " << endl;
    cin >> newage; // this takes the input
    cout << "your age is " << newage << endl;


    // operators in cpp

    //arithematic +-*/%
    cout << 10 + 3 << endl;
    cout << 10 + (double)3 << endl;

    //relational < > <= >= == !=
    cout << (10 < 3 ) << endl; // 0 - false , 1 - true; 
    
    //logical or - ||, and - &&, not - !;
    cout << !(10 < 3) << endl; 

    //unary operator increment ++ , decrement --;
    int b = 2;
    cout << b++ << endl ;
    cout << b << endl;
    
    return 0;
}



