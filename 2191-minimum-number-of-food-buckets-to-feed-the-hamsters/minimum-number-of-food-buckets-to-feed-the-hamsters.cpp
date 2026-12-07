class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;

        for (int i = 0; i < n; i++) {
            if (hamsters[i] != 'H')
                continue;

            // already fed by a bucket on the left
            if (i > 0 && hamsters[i - 1] == 'B')
                continue;

            // prefer the right side: it may also feed the next hamster
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'B';
                count++;
            }
            // otherwise use the left side
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'B';
                count++;
            }
            // no free neighbor
            else {
                return -1;
            }
        }
        return count;
    }
};
