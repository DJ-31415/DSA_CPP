// 5/4
// maximun sub arrays sum 

// 1,2,3 - suarrays are 1 ; 2 ; 3 ; 1,2 ; 2,3 ; 1,2,3 "sequence should be same"
// no.of.subarrays = n*(n+1)/2
#include <iostream>
#include <climits>
#include <vector>

using namespace std;
// Kadane's Algorithm (Maximum Subarray Sum)
// -----------------------------------------
// Goal:
// Find the maximum sum of a contiguous subarray in an array.

// Idea:
// Instead of checking all subarrays (O(n^2)), we keep track of:
// 1. currentSum → sum of the current subarray
// 2. maxSum → maximum sum found so far

// Logic:
// - Traverse the array once
// - At each element:
//     Add it to currentSum
//     If currentSum becomes greater than maxSum → update maxSum
//     If currentSum becomes negative → reset it to 0
//       (because a negative sum will reduce future subarray sums)

// instead 3 loops answer is found in 1 loop 
// Time Complexity: O(n)
// Space Complexity: O(1)


int maxsubsum(vector<int> v,int n) {
    int maxsum = INT_MIN;
    int currsum = 0;
    for(int i= 0; i < n; i++){
        currsum += v[i];
        maxsum = max(currsum, maxsum);
        if(currsum < 0){
            currsum = 0;
        }
    }
    return maxsum;



// this was the brute force approach
int main(){
    int arr[8] = {1,2,3,4,5,-1,-7,17};
    int n = 8;
    int maxsum = INT_MIN;
    int sum = 0;
    int st = 0;
    int ed = 0;
    for(int start=0; start < n; start++){
        for(int end=start; end < n; end++){
            sum = 0;
            for(int num=start; num <= end; num++){
                
                cout << arr[num] ;
                sum += arr[num];
                if(sum > maxsum){
                    maxsum = sum ;
                    st = start;
                    ed = end;
                }
                

            }
            cout << " ";
        }
        cout << endl;
    }
    cout << maxsum << endl;
    cout << arr[st] << endl;
    cout << arr[ed] << endl;

    vector<int> vec = {1,2,-10,4,5};
    cout << maxsubsum(vec,5) << endl;



    return 0;
}