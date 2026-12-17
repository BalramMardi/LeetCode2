class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 2), right(n, 2);
        left[0] = 1;
        right[n - 1] = 1;

        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            }
        }

        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 2] - nums[i + 1] == nums[i + 1] - nums[i]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = max(right[1] + 1, left[n - 2] + 1);

        for (int i = 1; i < n - 1; i++) {
            ans = max(ans, left[i - 1] + 1);
            ans = max(ans, right[i + 1] + 1);

            int gap = nums[i + 1] - nums[i - 1];
            if (gap % 2 == 0) {
                int d = gap / 2;
                int l = (i >= 2 && nums[i - 1] - nums[i - 2] == d) ? left[i - 1] : 1;
                int r = (i <= n - 3 && nums[i + 2] - nums[i + 1] == d) ? right[i + 1] : 1;
                ans = max(ans, l + 1 + r);
            }
        }

        return ans;
    }
};