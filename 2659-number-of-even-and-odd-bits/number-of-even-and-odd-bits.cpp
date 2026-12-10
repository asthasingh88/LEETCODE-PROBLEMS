class Solution {
public:
    vector<int> evenOddBit(int n) {
        int i = 0;
        int countEven = 0;
        int countOdd = 0;
        vector<int> ans;
        while (n > 0) {
            if (n % 2 == 1) {
                if (i % 2 == 0) {
                    countEven++;
                } else
                    countOdd++;
            }
            n = n / 2;
            i++;
        }
        ans.push_back(countEven);
        ans.push_back(countOdd);
        return ans;
    }
};