class Solution {
public:
    vector<bool> Sieve(int n) {
        vector<bool> prime(n + 1, true);

        prime[0] = prime[1] = false;

        for(int i = 2; i <= n / i; i++) 
            if(prime[i]) 
                for(int j = i * i; j <= n; j += i) 
                    prime[j] = false;

        return prime;
    }

    int findMax(vector<int> &nums, vector<int> &dp, vector<bool> &prime, int idx, int n) {
        // if(idx == n) return 0;

        if(dp[idx] != -1) return dp[idx];

        int cur = 0;

        for(int i = idx + 1; i < n; i++) 
            if(prime[abs(nums[idx] - nums[i])]) cur = max(cur, findMax(nums, dp, prime, i, n));

        return dp[idx] = cur + 1;
    }

    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size(), res = 1;

        vector<int> dp(n, -1);

        static vector<bool> prime = Sieve(1e7);

        for(int i = 0; i < n - 1; i++) 
            res = max(res, findMax(nums, dp, prime, i, n));

        return res;
    }
};