class Solution {
public:
    string replaceDigits(string s) {  //tc=O(n), sc=O(1) using simulation Observation
        int n = s.size();

        for(int i=1; i<n; i += 2) {  //only at oddIdx
            char shiftedCh = s[i-1] + (s[i] - '0');
            s[i] = shiftedCh;
        }

        return s;
    }
};