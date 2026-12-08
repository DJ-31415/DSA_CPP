// 12/4

#include <iostream>
#include <vector>
using namespace std;


void change(int* ptr){
    *ptr = 20;
    return;
}

void changeA(int &a){
    a = 10;
}
int main(){
    int a = 10;
    int* ptr = &a;
    int** ptr2 = &ptr;

    cout << &a << endl;
    cout << ptr << endl;
    cout << ptr2 << endl;

    // dereference operator;
    cout << *(&a) << endl;
    cout << *(ptr) << endl;
    
    // pass by refrence 
    change(&a);
    cout << "In main value of a - " << a << endl;
    changeA(a);
    cout << "In main value of a after alias - " << a << endl;

    // arrays are permanant pointer
    
    vector<int> vec = {1,2,3,4,5};
    cout << &vec << endl;
    cout << &vec[0] << endl;
    return 0;
}