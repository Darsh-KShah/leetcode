class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();

        double res = 0;

        for(int i = 0; i < n; i++) {
            int mn = 101, mx = 0;

            for(int j = i; j < n; j++) {
                mn = min(mn, nums[j]);
                mx = max(mx, nums[j]);

                res += 1.0 * mx / mn;
            }
        }

        return res;
    }
};