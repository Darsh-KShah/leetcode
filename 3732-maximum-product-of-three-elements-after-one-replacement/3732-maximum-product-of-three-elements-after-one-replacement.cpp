class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();

        sort(nums.begin(), nums.end(), [](int &A, int &B) {
            return abs(A) < abs(B);
        });

        return abs(1LL * nums[n - 1] * nums[n - 2] * 1e5);
    }
};