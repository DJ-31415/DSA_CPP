// 16/4

#include<iostream>
#include<vector>
using namespace std;

int check(vector<int> vec){
    for(int i=0; i < vec.size(); i++){
        if(vec[i] != vec[i+1] && vec[i] != vec[i-1]){
            return i;
        }
    }
    return -1; 
}


int checkbinary(vector<int> vec){
    
    int end = vec.size();
    int mid = 0;
    while(st <= end){
        mid = st + (end - st)/2;
        if(vec[mid] != vec[mid + 1] && vec[mid] != vec[mid - 1]){
            return mid;
        }
        else if(vec[mid] == vec[mid + 1]){
            st = mid + 2;
        } 
        else{
            st = mid + 1;
        }
    }
}
int main(){

    vector<int> vec = {1,1,2,3,3,4,4,8,8};
    cout << check(vec) << endl;
    cout << checkbinary(vec) << endl;
    return 0;
}