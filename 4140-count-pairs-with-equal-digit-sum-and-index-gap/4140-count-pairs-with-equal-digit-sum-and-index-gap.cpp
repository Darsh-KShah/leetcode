class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();

        unordered_map<int, vector<int>> mp;

        for(int i = 0; i < n; i++) {
            int sum = 0, cur = nums[i];

            while(cur > 0) {
                sum += cur % 10;

                cur /= 10;
            }

            mp[sum].push_back(i);
        }

        long long cnt = 0;

        for(auto &i : mp) {
            int m = i.second.size();

            for(int j = 0; j < m; j++) {
                if(i.second[j] + d > i.second[m - 1]) break;

                int idx = upper_bound(i.second.begin(), i.second.end(), i.second[j] + d - 1) - i.second.begin();

                cnt += m - idx;
            }
        }

        return cnt;
    }
};