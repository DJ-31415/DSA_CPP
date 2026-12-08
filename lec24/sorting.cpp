// 23/4 - 29/4;

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

void printarr(vector<int> vec){
    for(int num: vec){
        cout << num << " ";
    }
    cout << endl;
    return ;
}

void selectionSort(vector<int> vec){
    
    for(int i = 0; i < vec.size(); i++){
        int minIndex = i;
        for(int j = i; j < vec.size(); j++){
            if(vec[j] < vec[minIndex]){
                minIndex = j;
            }
        }
        swap(vec[i], vec[minIndex]);
    }
    printarr(vec);
    return;
}

void bubbleSort(vector<int> vec){
    for(int i = 0; i < vec.size(); i++){
        bool isSwap = false;
        for(int  j = 0; j < vec.size()-i-1; j++){
            
            if( vec[j] > vec[j+1]){
                // temp == vec[j];
                // vec[j] == vec[j+1];
                // vec[j+1] == temp;
                swap(vec[j], vec[j+1]);
                isSwap = true;
            }
        }
        if(!isSwap){
            
            printarr(vec);
            cout << "The array is already sorted" << endl;
            return;
        }
    }
    printarr(vec);
    return;
}

void insertionSort(vector<int> vec){
    
    for(int i = 1; i < vec.size(); i++){
        int curr = vec[i];
        int prev = i - 1;
        while(prev >= 0 && vec[prev] > curr){
            vec[prev+1] = vec[prev];
            prev -- ;
        }
        vec[prev+1] = curr;
   
    }
    printarr(vec);
    return;
}


int main(){


vector<int> vec = {4,2,3,1,5};
vector<int> vec1 = {2,5,7,8,1,3};
insertionSort(vec1);

selectionSort(vec);

bubbleSort(vec);

    

    return 0;
}