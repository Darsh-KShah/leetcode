class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();

        while(k--) {
            vector<int> update = nums;

            for(int i = 0; i < n; i++) {
                if(i > 0 && nums[i] > nums[i - 1]) update[i]++;
                
                if(i < n - 1 && nums[i] <= nums[i + 1]) update[i]--;
            }

            nums = update;
        }

        return nums;
    }
};