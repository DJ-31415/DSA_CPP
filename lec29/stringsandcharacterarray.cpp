#include <vector>
#include <cstring>
#include <iostream>
#include<algorithm>


using namespace std;


void palindromeCheck(string s){
    int len = s.size();
    int st = 0;
    int e = len - 1;
    string copy = s;
    while(st < e){
        swap(copy[st++], copy[e--]);
    }

    if (copy == s){
        cout << "String is Palindromme" << endl;
    }
    else{
        cout << "String is not a Palindromme" << endl;

    }
}
int main() {
    
    char str[] = {'a', 'b', 'c', '\0'};
    
    cout << str << endl;
    cout << strlen(str) << endl;


    string s = "hellohere";
    string p = "hellolleh";
    palindromeCheck(s);
    palindromeCheck(p);
    return 0;
}
