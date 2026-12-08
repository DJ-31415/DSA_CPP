// 01/08/2026
#include<iostream>
#include<vector>

using namespace std;

vector<int> sort123(vector<int> vec){
    int n = vec.size();
    int count0 = 0;
    int count1 = 0;
    int count2 = 0;

    for(int i=0; i < n; i++){
        if(vec[i] == 0) count0++;
        else if (vec[i] == 1) count1++;
        else count2++;
    }

    int idx = 0;
    for(int i=0; i<count0; i++){
        vec[idx++] = 0;
    }
    for(int i=0; i<count1; i++){
        vec[idx++] = 1;
    }
    for(int i=0; i<count2; i++){
        vec[idx++] = 2;
    }

    return vec;
    
}

vector<int> dutchnationalflagAlgo(vector<int> vec){
    int n = vec.size();
    int st = 0;
    int mid = 0;
    int high = n-1;

    while(mid <= high){
        if(vec[mid] == 0){
            swap(vec[st],vec[mid]);
            mid++;
            st++;
        }
        else if(vec[mid] == 1){
            mid++;
        }
        
        else{
            swap(vec[mid],vec[high]);
            high--;
        }
    }

    return vec;
}
int main(){
    vector<int> vec = { 0,0,1,2,1,0,1 };
    vector<int> ans = dutchnationalflagAlgo(vec); 
    for (int x: ans){
        cout << x << " ";
    }

    return 0;
}