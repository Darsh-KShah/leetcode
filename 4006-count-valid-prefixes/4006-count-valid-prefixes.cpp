class Solution {
public:
    int countValidPrefixes(string s) {
        int cnt0 = 0, cnt1 = 0, cnt = 0;

        for(auto &i : s) {
            if(i == '0') cnt0++;
            else cnt1++;

            if(abs(cnt0 - cnt1) <= 1) cnt++;
        }

        return cnt;
    }
};