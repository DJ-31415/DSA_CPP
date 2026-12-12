#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

bool checkKey(int arr[][4] ,int a, int b, int key){
    for(int i = 0; i < a; i++){
        for(int j = 0; j < b; j++){
            if(arr[i][j] == key){
                
                return true;
            }
        }
    }
    
    return false;
}

int diagonalSum(int matrix[][4] , int row, int column){
    int sum = 0;
    for(int i = 0; i < row; i++){
        sum += matrix[i][i] ;
        sum += matrix[i][row - i - 1];
        if(i == (row - i - 1)){
            sum -= matrix[i][row - i - 1];
        }

    }
    return sum;
    
}


int main(){

    int matrix[4][4] = {{1,2,3,10} , {4,5,6,10} , {7,8,9,10}, {10,11,12,10}};
    cout << checkKey(matrix, 4, 3, 8) << endl;
    cout << matrix[0][0] << endl;
    cout << diagonalSum(matrix, 4, 4) << endl;
    return 0;
}