#include<iostream>
#include<vector>

using namespace std;

int maxrowsum(vector<vector<int>> vec){
    // vec.size() gives number of rows, vec[0].size() give number of column in the vector
    int max = 0;
    for(int i = 0; i < vec.size(); i++){
        int temp = 0;
        for(int j = 0; j < vec[0].size(); j++){
            temp += vec[i][j];
        }
        if(temp > max){
            max = temp;
        }
    }

    return max;
};

int maxcolumnsum(vector<vector<int>> vec){
    int max = 0;
    for(int i = 0; i < vec[0].size(); i++){
        int temp = 0;
        for(int j = 0; j < vec.size(); j++){
            temp += vec[j][i];
        }
        if(temp > max){
            max = temp;
        }
    }

    return max;

}
int main(){

    vector<vector<int>> vec = {
        { 1, 2, 3, 4},
        { 4, 5, 6 ,4},
        { 7, 8, 9, 4}
    };

    cout << maxrowsum(vec) << endl;
    cout << maxcolumnsum(vec) << endl;
    cout << vec[0][0] << endl;
    return 0;
}