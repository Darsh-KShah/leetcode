class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), idx = -1, mini = INT_MAX;

        vector<long long> pref(n);
        pref[0] = nums[0];

        for(int i = 1; i < n; i++) 
            pref[i] = pref[i - 1] + nums[i];

        for(int i = 0; i < n; i++) {
            long long right = (i == n - 1) ? 0 : (pref[n - 1] - pref[i]) / (n - i - 1);

            long long cur = abs(pref[i] / (i + 1) - right);

            if(cur < mini) {
                mini = cur;

                idx = i;
            }
        }

        return idx; 
    }
};