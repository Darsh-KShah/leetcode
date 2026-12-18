class Solution {
public:
    vector<int> getRow(int n) {
        vector<int> res(n + 1, 1);

        for(int i = 1; i < (n + 1 + 1) / 2; i++) 
            res[i] = 1LL * res[i - 1] * (n + 1 - i) / i;

        for(int i = (n + 1 + 1) / 2; i < n + 1; i++) 
            res[i] = res[n - i];

        return res;
    }
};