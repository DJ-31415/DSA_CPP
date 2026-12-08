#include<iostream>
#include<string>
#include<algorithm>
using namespace std;


string reverseTheSentence(string s){
    int n = s.length();
    string ans = "";

    reverse(s.begin(), s.end());

    for(int i = 0; i < n; i++){
        string word = "";
        while(i < n && s[i] != ' '){
            word += s[i];
            i++;
        }
        reverse(word.begin(), word.end());
        if(word.length() > 0){
            if(!ans.empty()){
                ans += " "  ;                                        // beacause for the first word always there will be a space, to remove it we are adding!
            }
            ans += word;
        }
    }


    return ans;
}

int main(){
    cout << "Hello World" << endl;
    cout << reverseTheSentence("Hello World") << endl;
    return 0;
}