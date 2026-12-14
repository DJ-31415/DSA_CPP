#include<iostream>
#include<vector>

using namespace std;

bool searchmatrix(vector<vector<int>>& vec, int target){
    int m = vec.size();
    int n = vec[0].size();
    
    int start = 0;
    int end = n - 1;
    while(start < m && end >= 0){
        if(vec[start][end] == target){
            return 1;
        }
        if(vec[start][end] > target){
            end -= 1;
            continue;
        }
        if(vec[start][end] < target){
            start += 1;
            continue;
        }
    }
    return 0;

}

int main(){
    vector<vector<int>> vec = {
        {1,  4,  7,  11, 15},
        {2,  5,  8,  12, 19},
        {3,  6,  9,  16, 22},
        {10, 13, 14, 17, 24},
        {18, 21, 23, 26, 30}
    };

    cout << searchmatrix(vec, 23) << endl;

    return 0;
}