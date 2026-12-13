class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";

        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) {
                ans += char(ans.back() + (s[i] - '0'));
            } else {
                ans += s[i];
            }
        }

        return ans;
    }
};