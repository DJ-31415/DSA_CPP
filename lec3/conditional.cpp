// 29/3

#include <iostream>
using namespace std;

int main() {

    //conditional statements if, if - else, if - else if - else ;
    // voting age checking
    
    
    // int age;
    // cout << "enter your age - ";
    // cin >>  age;
    int age = 35;

    if (age >= 18){
        cout << "you can vote dear"<< endl;
    }
    else{
        cout << "you are smaller than the required age "<< endl;
    }
    


    //number even or odd

    int num = 10;

    if (num %2 == 0){
        cout << "Number is even " << endl;
    }
    else{
        cout << "Number is odd" << endl;
    } 



    
    // marks grading check 
    int marks = 67;

    if (marks >= 90){
        cout << "A+"<< endl;
    }
    else if (marks < 90 && marks >= 80){
        cout << "A"<< endl;
    }
    else if (marks < 80 && marks >= 70){
        cout << "B"<< endl;
    }
    else if (marks < 70 && marks >= 60){
        cout << "C"<< endl;
    }
    else if (marks < 60 && marks >= 35){
        cout << "D"<< endl;
    }
    else{
        cout << "Fail"<< endl;
    }


    // to check the character is lower or not 

    char ch = 'A' ;
    
    if (ch >= 'a' && ch <= 'z'){
        cout << "Charachter is in lower case" << endl;
    }
    else {
        cout << "Character is in upper case" << endl;
    }

    // can be done using ASCII (American Standard Code for Information Interchange)
    // every letter has  numeric value 
    // A-Z 65-90
    // a-z 97-122
    // 0-9 48-57
    // space 32
    // newline 10

    if (ch >= 97 && ch <= 122){
        cout << "Charachter is in lower case" << endl;
    }
    else {
        cout << "Character is in upper case" << endl;
    }

    

    // ternary statement 
    // condition ? st1 : st2 ;

    int newnum = 10 ;
    cout << (newnum >= 0 ? "Positive" : "Negative" ) << endl;

    return 0;
}
