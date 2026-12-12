class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        const long long M = 100000;
        long long a = 0, b = 0;  // abs values ke top two: a >= b

        for (int x : nums) {
            long long v = llabs((long long)x);
            if (v > a) {
                b = a;
                a = v;
            } else if (v > b) {
                b = v;
            }
        }
        return M * a * b;
    }
};