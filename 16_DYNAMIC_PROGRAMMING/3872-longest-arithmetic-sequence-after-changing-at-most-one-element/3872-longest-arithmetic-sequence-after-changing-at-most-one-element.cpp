
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 2), right(n, 2);

        left[0] = 1;
        right[n - 1] = 1;

        // Longest arithmetic subarray ending at i.
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2])
                left[i] = left[i - 1] + 1;
        }

        // Longest arithmetic subarray starting at i.
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 2] - nums[i + 1] == nums[i + 1] - nums[i])
                right[i] = right[i + 1] + 1;
        }

        int ans = *max_element(left.begin(), left.end());

        for (int i = 0; i < n; i++) {
            int l = (i > 0) ? left[i - 1] : 0;
            int r = (i < n - 1) ? right[i + 1] : 0;

            // Replace current element and extend one side.
            ans = max(ans, l + 1);
            ans = max(ans, r + 1);

            // Try connecting both sides.
            if (i > 0 && i < n - 1) {
                int diff = nums[i + 1] - nums[i - 1];

                // Replacement value must be an integer.
                if (diff % 2 == 0) {
                    int d = diff / 2;
                    int len = 3;

                    // Extend the left side if its difference matches.
                    if (i > 1 && nums[i - 1] - nums[i - 2] == d)
                        len += left[i - 1] - 1;

                    // Extend the right side if its difference matches.
                    if (i < n - 2 && nums[i + 2] - nums[i + 1] == d)
                        len += right[i + 1] - 1;

                    ans = max(ans, len);
                }
            }
        }

        return ans;
    }
};
