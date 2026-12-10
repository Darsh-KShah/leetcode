class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& ops) {
        int n = nums.size(), m = ops.size();

        unordered_map<int, int> mp;

        for(int i = 0; i < n; i++) 
            mp[nums[i]] = i;

        for(int i = 0; i < m; i++) {
            int idx = mp[ops[i][0]];

            mp.erase(nums[idx]);

            nums[idx] = ops[i][1];

            mp[nums[idx]] = idx;
        }

        return nums;
    }
};