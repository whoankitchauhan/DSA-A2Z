
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();

        // Longest prefix of s matched so far without using a change.
        int dp0 = 0;

        // Longest prefix of s matched so far using at most one change.
        int dp1 = 0;

        for (char c : t) {
            // Try matching the current character directly.
            if (dp1 < n && s[dp1] == c) {
                dp1++;
            }

            // Or use our one allowed change to match the next character.
            dp1 = max(dp1, dp0 + 1);

            // We have matched the entire string.
            if (dp1 == n) {
                return true;
            }

            // Update the state where no change has been used.
            if (dp0 < n && s[dp0] == c) {
                dp0++;
            }
        }

        return false;
    }
};
