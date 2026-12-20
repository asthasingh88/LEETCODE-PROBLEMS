class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            int lrg = nums[i];
            int sml = nums[i];
            for (int j = i; j < n; j++) {
                lrg = max(lrg, nums[j]);
                sml = min(sml, nums[j]);
                ans += lrg - sml;
            }
        }
        return ans;
    }
};