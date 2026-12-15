// 14/4

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());
        return s == t;
    }

int main()
{
    string a = "tatatt";
    string b = "atattt";
    cout << isAnagram(a , b) << endl;
    return 0;
}