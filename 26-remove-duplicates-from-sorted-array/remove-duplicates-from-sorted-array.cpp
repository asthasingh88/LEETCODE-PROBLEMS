// class Solution {
// public:
//     int removeDuplicates(vector<int>& nums){
//         if( nums.empty()) return 0;
//         int j=0;
//         for(int i=0;i<nums.size();i++){
//             if(nums[i]!=nums[j]){
//             j++;
//             nums[j]=nums[i];
//             }

//         } return j+1;

//     }
// };

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        // // APPROACH-1
        // int n = nums.size();
        // vector<int> ans;
        // ans.push_back(nums[0]);
        // for (int i = 1; i < n; i++) {
        //     if (nums[i - 1] != nums[i])
        //         ans.push_back(nums[i]);
        // }
        // for (int i = 0; i < ans.size(); i++) {
        //     nums[i] = ans[i];
        // }
        // return ans.size();

        // APPROACH-2
        int n = nums.size();
        int res = 1;
        for (int i = 0; i < n - 1; i++) {
            if (nums[i] != nums[i + 1])
                nums[res++] = nums[i + 1];
        }
        return res;
    }
};