class Solution {
public:
    int maxProductDifference(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        int maxi = nums.back() * nums[n-2];
        int mini = nums[0] * nums[1];
        return maxi - mini;
    }
};