class Solution {
public:
    int firstMatchingIndex(string s) {  //tc=O(n), sc=O(1) using simple observation
        int n = s.length();

        for(int i=0; i<(n+1)/2; i++) {
            if(s[i] == s[n-i-1]) {
                return i;
            }
        }
        return -1;
    }
};