class Solution {
public:
    string resultingString(string s) {
        string res = "";

        for(auto &i : s) {
            if(!res.empty()) {
                int d = abs(res.back() - i);

                if(d == 1 || d == 25) {
                    res.pop_back();
                    
                    continue;
                }
            }

            res.push_back(i);
        }

        return res;
    }
};