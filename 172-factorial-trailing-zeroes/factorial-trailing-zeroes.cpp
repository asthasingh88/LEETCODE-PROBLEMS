class Solution {
public:
    int trailingZeroes(int n) {
        // NAIVE:OVERFLOWS
        // int fact = 1;
        // for (int i = 1; i <= n; i++) {
        //     fact = fact * i;
        // }
        // int count = 0;
        // while (fact % 10 == 0) {
        //     count++;
        //     fact = fact / 10;
        // }
        // return count;

        // OPTIMIZED:COUNT NUMBER OF 5s
        int res = 0;

        for (int i = 5; i <= n; i = i * 5) {
            res = res + n / i;
        }

        return res;
    }
};