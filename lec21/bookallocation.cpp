// 17/4

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

bool isValid(vector<int> &arr, int n, int m, int maxAllowedPages){
    int students=1, pages=0;

    for(int i=0; i<n ; i++){
        if(arr[i] > maxAllowedPages){
            return false;
        }

        if(pages + arr[i] <= maxAllowedPages){
            pages += arr[i];
        }
        else{
            students++;
            pages = arr[i];
        }

    }
    return students > m ? false : true;
}
int check(vector<int> &arr, int m){ // n = numbe of books; m number of students
    int n = arr.size();
    if(m > n){
        return -1;
    }
    int sum = 0;
    for(int i = 0; i< n ; i++){
        sum += arr[i];
    }
    int ans = -1;
    int st = *max_element(arr.begin(), arr.end());
    int end=sum;

    while(st <= end){
        int mid = st + (end - st)/2;

        if(isValid(arr, n , m , mid)){
            ans = mid;
            end = mid - 1;
        }
        else{
            st = mid + 1;
        }
    }
    return ans; 
} 

int main(){
    vector<int> vec = {4,5,2,1};
    cout << check(vec,2) << endl;
    return 0;
}