class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> freq;
        for(int num : nums){
            freq[num]++;
        }
        for(int i = 0; i<n;i++){
            if(freq[i]==0){
                return i;
            }
        }
        return nums.size();
    }
};