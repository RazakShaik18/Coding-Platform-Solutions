
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end(), [](int a, int b) {
            return abs(a) < abs(b);
        });

        int n = nums.size();

        return 1LL * abs(nums[n-1]) * abs(nums[n-2]) * 100000;
    }
};
