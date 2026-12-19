class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_set<int> st;

        int cnt = 0;

        for(auto &i : nums) {
            if(st.count(i)) cnt++;
            else st.insert(i);
        }

        return cnt;
    }
};