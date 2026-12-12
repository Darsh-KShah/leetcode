class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxi = 0, maxi2 = 0;

        for(auto &i : nums) {
            int cur = abs(i);

            if(cur > maxi) {
                maxi2 = maxi;
                maxi = cur;
            } else if(cur > maxi2) maxi2 = cur;
        }

        return abs(1LL * maxi * maxi2 * 1e5);
    }
};