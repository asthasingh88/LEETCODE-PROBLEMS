class Solution {
    string a, b;
    int n, m;
    bool vis[41][41][2000] = {};

    // returns true if a solution exists from this state
    bool dfs(int i, int j, int diff) {
        if (i == n && j == m)
            return diff == 0;

        // visited states already failed (success returns all the way up)
        bool& seen = vis[i][j][diff + 1000];
        if (seen)
            return false;
        seen = true;

        // expand a number in s1
        for (int k = i, num = 0; k < n && isdigit(a[k]); k++) {
            num = num * 10 + (a[k] - '0');
            if (dfs(k + 1, j, diff + num))
                return true;
        }

        // expand a number in s2
        for (int k = j, num = 0; k < m && isdigit(b[k]); k++) {
            num = num * 10 + (b[k] - '0');
            if (dfs(i, k + 1, diff - num))
                return true;
        }

        if (diff > 0) // s1 is ahead, consume a letter of s2
            return j < m && isalpha(b[j]) && dfs(i, j + 1, diff - 1);

        if (diff < 0) // s2 is ahead, consume a letter of s1
            return i < n && isalpha(a[i]) && dfs(i + 1, j, diff + 1);

        // diff == 0: both letters must match
        return i < n && j < m && isalpha(a[i]) && a[i] == b[j] &&
               dfs(i + 1, j + 1, 0);
    }

public:
    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;
        n = a.size();
        m = b.size();
        return dfs(0, 0, 0);
    }
};