class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size(), idx = 0;

        for(auto &i : words) {
            for(auto &j : i) {
                if(j != s[idx]) return false;

                idx++;                
            }

            if(idx == n) return true;
        }   

        return false;
    }
};