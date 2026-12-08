// 19/4

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;


bool isPossible(vector<int> &vec,int mid,int max_cows){
    int cows = 1;
    int last_possible = vec[0];
    for(int i = 0; i < vec.size(); i++){
        if(vec[i]-last_possible >= mid){
            cows++;
            last_possible = vec[i];
        }
        if(cows == max_cows){
            return true;
        }
    }
    return false;
}


int check(vector<int> &vec, int c) {
    sort(vec.begin(), vec.end());

    int ans = 0;
    int st = 1;
    int end = vec[vec.size() - 1] - vec[0];

    int mid = 0;
    while(st <= end){
        mid = st + (end - st)/2 ;
        if(isPossible(vec, mid, c)){
            ans = mid;
            st = mid + 1;
        }
        else{
            end = mid - 1;
        }
    }
    return ans;

}
int main(){
    vector<int> vec = {1,2,8,4,9}; // stall index to let the cows here 
    int cows = 3; // number of cows
    cout << check(vec,3) << endl;

    return 0;
}