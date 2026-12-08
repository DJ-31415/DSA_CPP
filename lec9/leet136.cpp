#include <iostream>
#include <vector>
using namespace std;

int singleNumber(vector<int>& nums) {
        
        for (int i = 0; i < nums.size(); i++) {
            bool found = false;
            for(int j = 0; j < nums.size(); j++ ){
                if(nums[i] == nums[j] && (i != j)){
                    found = true;
                    break;
                }
            }
            if(found == false){
                cout << nums[i] << endl;
            }
        }
    return 0 ;    
    }


int main() {
    vector<int> vec = { 4,1,2,1,2};
    singleNumber(vec);


    return 0 ;
}     

