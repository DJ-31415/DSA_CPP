class Solution {
public:
    int strStr(string haystack, string needle) {
        int m = haystack.size();
        int n = needle.size();
        if(m < n) return -1;

        for(int i = 0; i <= (m - n); i++){
            int j = 0;
            while( j < n && haystack[j + i] == needle[j]){
                j++;
            }

            if(j == n){
                return i;
            }
        }
        return -1;
    }
};