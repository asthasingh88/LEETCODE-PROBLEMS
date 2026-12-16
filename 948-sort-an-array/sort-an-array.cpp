// class Solution {
// public:
//     vector<int> sortArray(vector<int>& nums) {
//         int n=nums.size();
//       sort(nums.begin(),nums.end());
//         return nums;

//     }
// };

// class Solution {
// public:
//     vector<int> sortArray(vector<int>& nums) {
// sort(nums.begin(), nums.end());
// return nums;

// int n = nums.size();
// for (int i = 0; i < n; i++) {
//     for (int j = 0; j < n - i - 1; j++) {
//         if (nums[j] > nums[j + 1])
//             swap(nums[j], nums[j + 1]);
//     }
// }
// return nums;

//     }
// };
class Solution {
    void merge(vector<int>& a, int l, int m, int r) {
        vector<int> left(a.begin() + l, a.begin() + m + 1);
        vector<int> right(a.begin() + m + 1, a.begin() + r + 1);

        int i = 0, j = 0, k = l;
        while (i < left.size() && j < right.size()) {
            if (left[i] <= right[j])
                a[k++] = left[i++];
            else
                a[k++] = right[j++];
        }
        while (i < left.size())
            a[k++] = left[i++];
        while (j < right.size())
            a[k++] = right[j++];
    }

    void mergeSort(vector<int>& a, int l, int r) {
        if (l >= r)
            return; // 0 or 1 element
        int m = l + (r - l) / 2;
        mergeSort(a, l, m);
        mergeSort(a, m + 1, r);
        merge(a, l, m, r);
    }

public:
    vector<int> sortArray(vector<int>& nums) {
        mergeSort(nums, 0, nums.size() - 1);
        return nums;
    }
};