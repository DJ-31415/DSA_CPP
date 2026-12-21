#include <iostream>
#include <string>

using namespace std;

class Solution {
public:
    int lengthOfLastWord(string s) {
        int i = static_cast<int>(s.length()) - 1;
        int size = 0;

        while (i >= 0 && s[i] == ' ') {
            i--;
        }

        while (i >= 0 && s[i] != ' ') {
            i--;
            size++;
        }

        return size;
    }
};

int main() {
    Solution sol;
    string s;

    // Read a full line including spaces
    if (getline(cin, s)) {
        cout << sol.lengthOfLastWord(s) << '\n';
    }
    return 0;
}
