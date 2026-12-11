class Solution {
public:
    int getSum(int n) {
        if (n <= 9)
            return n;
        else
            return getSum((n / 10) + (n % 10));
    }
    int addDigits(int num) {
        // ITERATIVE-APPROACH
        // int sum = 0;
        // if (num < 10)
        //     return num;
        // while (num > 0) {
        //     sum += num % 10;
        //     num = num / 10;
        // }
        // return addDigits(sum);

        // RECURSIVE -APPROACH
        return getSum(num);
    }
};