class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> freq(100);

        for(auto &i : bulbs) 
            freq[i - 1] = !freq[i - 1];

        vector<int> res;

        for(int i = 0; i < 100; i++) 
            if(freq[i]) res.push_back(i + 1);

        return res;
    }
};