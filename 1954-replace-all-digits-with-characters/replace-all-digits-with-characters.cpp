class Solution {
public:
    string replaceDigits(string s) {
        int l = s.length();
        string ans = "";
        for (int i = 0; i < s.length(); i++) {
            if (isalpha(s[i])) {
                ans += s[i];
            } else
                ans += (char)(s[i - 1] + (s[i] - '0'));
        }
        return ans;
    }
};