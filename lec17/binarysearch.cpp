// 13/4

#include <iostream>
#include <vector>

using namespace std;


int binarySearch(vector<int>& vec,int num){
    int end = vec.size()-1;
    int start = 0;
    while (start <= end){
        int n =start + (end - start)/2;
        if(vec[n] == num){
            return n;
        }
        else if (vec[n] < num)
        {
           start = n + 1;
        }
        else if (vec[n] > num)
        {
            end = n -1;
        }
    }
    return -1;
   
     
}
int main(){

    vector<int> vec = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
    cout << binarySearch(vec, 21) << endl;

    return 0;
}