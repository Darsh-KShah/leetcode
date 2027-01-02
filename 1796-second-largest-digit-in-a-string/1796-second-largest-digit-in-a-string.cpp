class Solution {
public:
    int secondHighest(string s) {
        int l = -1, l2 = -1;

        for(auto &i : s) {
            if('0' <= i && i <= '9') {
                int x = i - '0';

                if(x > l) {
                    l2 = l;
                    l = x;
                } else if(x > l2 && x < l) l2 = x;
            }
        }

        return l2;
    }
};