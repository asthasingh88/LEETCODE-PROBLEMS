class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> freq;

        for (auto& x : arr) {
            freq[x]++;
        }

        for (auto& x : arr) { // map pe nahi, arr pe loop (order ke liye)
            if (freq[x] == 1) {
                k--;
                if (k == 0)
                    return x;
            }
        }
        return "";
    }
};
