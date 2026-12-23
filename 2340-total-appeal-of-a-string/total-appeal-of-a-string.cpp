class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        int lastPos[26];
        memset(lastPos, -1, sizeof(lastPos));
        long long totalAppeal = 0;

        for (int i = 0; i < n; i++) {
            int idx = s[i] - 'a';
            long long leftChoices = i - lastPos[idx];
            long long rightChoices = n - i;
            totalAppeal += leftChoices * rightChoices;
            lastPos[idx] = i;
        }

        return totalAppeal;
    }
};