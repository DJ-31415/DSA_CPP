#include<iostream>
#include<vector>

using namespace std;

bool searchmatrix(vector<vector<int>> vec, int target){
    if (vec.empty() || vec[0].empty()) {
        return false;
    }
    int start = 0;
    int end = vec.size() - 1;
    
    while(start <= end){
        int mid = start + (end - start)/ 2;

        if(vec[mid][0] == target){
            return true;
        }

        if(vec[mid][0] > target){
            end = mid - 1;
        }

        if(vec[mid][0] < target){
          int end2 = vec[mid].size() - 1;
          int start2 = 0;
          while(end2 >= start2){
            int mid2 = start2 + (end2 - start2) / 2;
            if(vec[mid][mid2] == target){
                return true;
            }
            if(vec[mid][mid2] > target){
                end2 = mid2 - 1;
            }
            if(vec[mid][mid2] < target){
                start2 = mid2 + 1;
            }
          }
          start = mid + 1;
        }
    }
    return false;


    


    // for(int i = 0; i < vec.size(); i++){
    //     if(vec[i][0] == target){
    //         return true;
    //     }

    //     if(vec[i][0] > target){
    //         for(int j = 0; j < vec[i - 1].size(); j++){
    //             if(vec[i-1][j] == target){
    //                 return true;
    //             }
    //         }
    //     }
    // }
    // return false;
}
int main(){

    vector<vector<int>> vec = {
        { 1, 2, 3, 4},
        { 4, 5, 6 ,4},
        { 7, 8, 9, 4}
    };
    
    cout << searchmatrix(vec , 9) << endl;
    return 0;
}