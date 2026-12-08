// 11/4


// 238. Product of Array Except Self

// Given an integer array nums, return an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i].

// The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.

// You must write an algorithm that runs in O(n) time and without using the division operation.

 

// Example 1:
// Input: nums = [1,2,3,4]
// Output: [24,12,8,6]

// Example 2:
// Input: nums = [-1,1,0,-3,3]
// Output: [0,0,9,0,0]
 
#include <iostream>
#include <vector>
using namespace std;

void showvec(vector<int> vec){
    cout << "{" ;
    for(int i = 0; i < vec.size(); i++){
        cout << vec[i] << ", " ;
    }
    cout << "}";
    return;
}

vector<int> product(vector<int>& arr){
    int n = arr.size();
    vector<int> ans(n, 1);
    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if( j != i){
                ans[i] *= arr[j];
            }
        }
    }
    return ans;
}
vector<int> productoptimal(vector<int>& arr){
    int n = arr.size();
    vector<int> ans(n,1);
    // prefix 
    
    for(int i = 1; i < n; i++){
        ans[i] = ans[i-1] * arr[i-1];
    }
    int suffix = 1;
    for(int i = n-2; i>=0; i--){
        suffix *= arr[i+1];
        ans[i] *= suffix;
    }

    return ans;
}
int main(){

    vector<int> arr1 = {1,2,3,4};
    showvec(product(arr1));
    showvec(productoptimal(arr1));

    return 0;
}