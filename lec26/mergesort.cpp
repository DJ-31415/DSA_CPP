// 22/8

#include<iostream>
#include<vector>

using namespace std;

vector<int> merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
   int flag = 0;

    while (flag < n) {

        int i = 0;
        
        while (i < m && nums1[i] <= nums2[flag]) {
            i++;
        }

        // Shift elements to the right
        for (int j = m; j > i; j--) {
            nums1[j] = nums1[j - 1];  
        }

        // Insert nums2 element
        nums1[i] = nums2[flag];

        m++;
        flag++;
    }

    return nums1;    
}

vector<int> merge2(vector<int>& A, int m, vector<int>& B, int n) {
   int idx = m + n - 1, i = m-1, j = n-1;
   
   while( i >= 0 && j >= 0){
    if(A[i] >= B[j]){
        A[idx--] = A[i--];
    }else{
        A[idx--] = B[j--];
    }
   }

   while( j >= 0){
    A[idx--] = B[j--];
    }

    return A;
}

int main(){
    vector<int> n1 = {1,2,3,0,0,0};
    vector<int> n2 = {2,3,4};
    int m = 3, n = 3;

    vector<int> vec = merge2(n1,m,n2,n);
    for (int x : vec) cout << x << " ";

} 