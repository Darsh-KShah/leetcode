class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        for(auto &i : st) {
            int cur = i, rev = 0;

            while(cur > 0) {
                rev = rev * 10 + (cur % 10);

                cur /= 10;
            }

            if(!st.count(rev)) return i;
        }

        return -1;
    }
};