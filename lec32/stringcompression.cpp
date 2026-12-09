#include<iostream>
#include<vector>
#include<algorithm>
#include<string>
using namespace std;

int compress(vector<char>& chars){
    int n = chars.size();
    int idx = 0;

    for(int i = 0; i < n; i++){
        char ch = chars[i];
        int count = 0;

        while( i < n && chars[i] == ch){
            count++;
            i++;
        }

        if(count == 1){
            chars[idx++] = ch;
        
        }
        else{
            chars[idx++] = ch;
            string str = to_string(count);
            for(char dig : str){
                chars[idx++] = dig;
            }

        }
        i--;
        
    }

    for(int i = 0; i < idx; i++){
        cout << chars[i] << " " ;
    }
    cout << endl;


    return idx;

}

int main(){

    vector<char> vec = {'a', 'a', 'a', 'b', 'b', 'c', 'c', 'd'};

    cout << compress(vec) << endl;
    return 0;
}