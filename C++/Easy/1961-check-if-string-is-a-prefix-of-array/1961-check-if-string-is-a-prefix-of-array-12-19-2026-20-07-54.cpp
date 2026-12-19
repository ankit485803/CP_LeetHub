class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) { //tc=O(m+n)=sc
        string check;
        
        for(string &word : words) {
            check += word;
            
            if(check == s) 
              return true;
        }
        
        return false;
    }
};
