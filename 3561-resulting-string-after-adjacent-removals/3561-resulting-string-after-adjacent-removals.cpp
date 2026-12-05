class Solution {
public:
    string resultingString(string s) {
        stack<char> st;

        for(auto &i : s) {
            if(st.empty()) st.push(i);
            else (st.top() + 1 == i || st.top() - 1 == i || abs(st.top() - i) == 25) ? st.pop() : st.push(i);
        }

        string res = "";

        while(st.size()) {
            res.push_back(st.top());

            st.pop();
        }

        reverse(res.begin(), res.end());

        return res;
    }
};