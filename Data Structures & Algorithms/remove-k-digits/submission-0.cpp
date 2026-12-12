class Solution {
public:
    string removeKdigits(string num, int k) {
        // Greedy strings + monotonic stack
        string st;

        for (char c : num) {
            while (!st.empty() && k > 0 && st.back() > c) {
                st.pop_back();
                k--;
            }
            st.push_back(c);
        }

        // Remove remaining k digits
        while (!st.empty() && k > 0) {
            st.pop_back();
            k--;
        }

        // Remove leading zeroes, ex: 00025
        int i = 0;
        while (i < st.size() && st[i] == '0') {
            i++;
        }

        string ans = st.substr(i);

        return ans.empty() ? "0" : ans;
    }
};