class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for (char c : s) {
            freq[c - 'a']++;
        }

        sort(freq.begin(), freq.end());

        // 26 me se sirf sabse badi k frequencies rakhni hain
        int ans = 0;
        for (int i = 0; i < 26 - k; i++) {
            ans += freq[i];
        }
        return ans;
    }
};