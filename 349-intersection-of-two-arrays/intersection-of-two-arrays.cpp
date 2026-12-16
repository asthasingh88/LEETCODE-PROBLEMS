class Solution {
public:
    // bool binarySearch(vector<int>&nums,int target){
    //     int l=0,r=nums.size()-1;
    //     while(l<=r){
    //         int mid=l+(r-1)/2;
    //         if(nums[mid]==target){
    //             return true;
    //         }
    //         else if(nums[mid]<target){
    //             l=mid+1;
    //         }
    //         else{
    //             r=mid-1;
    //         }
    //     }return false;
    // }
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        // int n1 = nums1.size();
        // int n2 = nums2.size();
        // sort(nums1.begin(), nums1.end());
        // sort(nums2.begin(), nums2.end());
        // vector<int> ans;
        // for (int i = 0; i < n1; i++) {
        //     if (i > 0 && nums1[i] == nums1[i - 1])
        //         continue;
        //     for (int j = 0; j < n2; j++) {
        //         if (j > 0 && nums2[j] == nums2[j - 1])
        //             continue;
        //         if (nums1[i] == nums2[j]) {

        //             ans.push_back(nums1[i]);
        //             break;
        //         }
        //     }
        // }
        // return ans;
        int m = nums1.size();
        int n = nums2.size();
        int i = 0;
        int j = 0;
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());
        vector<int> ans;
        while (i < m && j < n) {
            if (i > 0 && nums1[i] == nums1[i - 1]) {
                i++;
                continue;
            }
            if (nums1[i] < nums2[j])
                i++;
            else if (nums1[i] > nums2[j])
                j++;
            else {
                ans.push_back(nums1[i]);
                i++;
                j++;
            }
        }
        return ans;
    }
};
