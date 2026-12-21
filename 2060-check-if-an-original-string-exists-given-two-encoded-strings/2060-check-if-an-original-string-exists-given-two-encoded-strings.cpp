
class Solution {
public:
    unordered_map<string, bool> dp;

    bool dfs(string& s1, string& s2, int i, int j, int diff) {

        // Both strings are processed.
        // They match only if no characters are left unmatched.
        if (i == s1.size() && j == s2.size())
            return diff == 0;

        // Create a unique key for the current state.
        string key = to_string(i) + "," + to_string(j) + "," + to_string(diff);

        if (dp.count(key))
            return dp[key];

        // Try taking 1, 2 or 3 consecutive digits from s1.
        int num = 0;
        for (int k = i; k < s1.size() && k < i + 3; k++) {
            if (!isdigit(s1[k]))
                break;

            num = num * 10 + (s1[k] - '0');

            if (dfs(s1, s2, k + 1, j, diff + num))
                return dp[key] = true;
        }

        // Try taking 1, 2 or 3 consecutive digits from s2.
        num = 0;
        for (int k = j; k < s2.size() && k < j + 3; k++) {
            if (!isdigit(s2[k]))
                break;

            num = num * 10 + (s2[k] - '0');

            if (dfs(s1, s2, i, k + 1, diff - num))
                return dp[key] = true;
        }

        // If s1 has extra characters, consume one from s2.
        if (diff > 0 && j < s2.size() && isalpha(s2[j])) {
            if (dfs(s1, s2, i, j + 1, diff - 1))
                return dp[key] = true;
        }

        // If s2 has extra characters, consume one from s1.
        if (diff < 0 && i < s1.size() && isalpha(s1[i])) {
            if (dfs(s1, s2, i + 1, j, diff + 1))
                return dp[key] = true;
        }

        // If both have letters, they must match.
        if (diff == 0 && i < s1.size() && j < s2.size()) {
            if (isalpha(s1[i]) && isalpha(s2[j]) && s1[i] == s2[j]) {

                if (dfs(s1, s2, i + 1, j + 1, 0))
                    return dp[key] = true;
            }
        }

        return dp[key] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        dp.clear();
        return dfs(s1, s2, 0, 0, 0);
    }
};
