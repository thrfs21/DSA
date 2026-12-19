class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        string check;
        for(auto& word : words) {
            check += word;
            
            if(check == s) return true;
            
            if(check.size() >= n) return false;
        }
        
        if(check == s) return true;
        
        return false;
    }
};
