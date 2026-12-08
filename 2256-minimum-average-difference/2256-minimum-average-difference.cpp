class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), mini = INT_MAX, idx = 0;

        long long total = 0, left = 0;

        for(auto &i : nums) 
            total += i;

        for(int i = 0; i < n; i++) {
            left += nums[i];
            
            long long right = total - left;

            long long cur = abs(left / (i + 1) - (i == n - 1 ? 0 : right / (n - i - 1)));

            if(cur < mini) {
                mini = cur;
                
                idx = i;
            }
        }

        return idx;
    }
};