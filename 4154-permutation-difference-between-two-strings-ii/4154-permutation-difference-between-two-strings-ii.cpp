class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        vector<queue<int>> pos(26);

        for(int i = 0; i < s.size(); i++)
            pos[s[i] - 'a'].push(i);

        long long res = 0;

        for(int i = 0; i < t.size(); i++) {
            int c = t[i] - 'a';

            res += abs(pos[c].front() - i);
            
            pos[c].pop();
        }

        return res;
    }
};