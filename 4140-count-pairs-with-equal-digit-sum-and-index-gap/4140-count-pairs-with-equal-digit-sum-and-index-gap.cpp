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
            int m = i.second.size(), r = 0;

            for(int j = 0; j < m; j++) {
                r = max(r, j + 1);

                while(r < m && i.second[r] - i.second[j] < d) 
                    r++;

                cnt += m - r;
            }
        }

        return cnt;
    }
};