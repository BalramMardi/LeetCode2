class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        int maxRight = -1;
        
        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                maxRight = max(maxRight, i + lights[i]);
            } else if (i <= maxRight) {
                lights[i] = -1;
            }
        }
        
        int minLeft = n;
        for (int i = n - 1; i >= 0; --i) {
            if (lights[i] > 0) {
                minLeft = min(minLeft, i - lights[i]);
            } else if (i >= minLeft) {
                lights[i] = -1;
            }
        }
        
        int unlitLen = 0, ans = 0;
        for (int i = 0; i < n; ++i) {
            if (lights[i] == 0) {
                unlitLen++;
            } else {
                ans += (unlitLen + 2) / 3;
                unlitLen = 0;
            }
        }
        ans += (unlitLen + 2) / 3;
        
        return ans;
    }
};