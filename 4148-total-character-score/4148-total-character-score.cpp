class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int n = limits.size(), res = 0;
        
        vector<int> freq(26);

        for(auto &i : word) 
            freq[i - 'a']++;

        for(int i = 0; i < n; i++) 
            res += (freq[chars[i] - 'a'] > limits[i]) ? limits[i] : freq[chars[i] - 'a'];

        return res;
    }
};