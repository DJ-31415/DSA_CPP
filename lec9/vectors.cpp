// 4/4

#include <iostream>
#include <vector>
using namespace std;


void show(vector<int>& vec){
    cout << "{ " ;
    for(int value: vec){
        cout << value << ", " ;
    }
    cout << "}" << endl;
    return ;
}


int main(){
    vector<int>  vec = {1,2,3,4};
    cout << vec[0] << endl;
    vector<int> newvec(3,0);
    cout << newvec[0] << endl << endl;

    for(int val : vec){ //for each loop
        cout << val << endl;
    }
// vector functions 
// size, push_back, pop_back, front, back, at
    
// size
    vector<char> vecchar = {'a', 'b', 'c', 'd', 'e'};
    cout << "size - " << vecchar.size() << endl;

// push_back
    vector<int> vec_push = {};
    cout << "vec_push size - " << vec_push.size() << endl;
    vec_push.push_back(35);
    vec_push.push_back(45);
    vec_push.push_back(25);
    vec_push.push_back(34);
    vec_push.push_back(32);
    cout << "vec_push size - " << vec_push.size() << endl;   
    show(vec_push);

// pop_back
    vec_push.pop_back();
    show(vec_push);

// front
    cout << vec_push.front() << endl;

// back
    cout << vec_push.back() << endl;    
 
// at
    cout << vec_push.at(0) << endl;
    cout << vec_push.at(1) << endl;
    cout << vec_push.at(2) << endl;

// Static vs Dynamic Allocation     
    // static compile time, array, stack memory type
    // dynamic run time, vectors, heap memory type 
    

    // Vectors grow dynamically, usually doubling capacity: 1 → 2 → 4 → 8 → ..
    vector<int> vecn = {};
    vecn.push_back(1);
    cout << vecn.size() << " " << vecn.capacity() << endl; 

    vecn.push_back(2);
    cout << vecn.size() << " " << vecn.capacity() << endl; 

    vecn.push_back(3);
    cout << vecn.size() << " " << vecn.capacity() << endl; 
    return 0;
}