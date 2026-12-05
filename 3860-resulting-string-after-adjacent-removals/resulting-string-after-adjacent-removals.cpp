class Solution {
public:
    bool isConsecutive(char a, char b) {
        int diff = abs(a - b);
        return diff == 1 || diff == 25;
    }

    string resultingString(string s) {
        string st;
        st.reserve(s.size());
        for (char c : s) {
            if (!st.empty() && isConsecutive(st.back(), c)) {
                st.pop_back();
            } else {
                st.push_back(c);
            }
        }
        return st;
    }
};