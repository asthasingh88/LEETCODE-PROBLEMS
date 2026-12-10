class Solution {
public:
    bool isPowerOfTwo(int n) {

        // if ((n & (n - 1)) == 0)
        //     return true;
        // return false;

        // RECURSIVE APPROACH
        if (n <= 0)
            return false;
        if (n == 1)
            return true;
        if (n % 2 != 0)
            return false;
        return isPowerOfTwo(n / 2);
    }
};