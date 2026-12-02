class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>s(nums.begin(),nums.end());
        for(int num : nums){
            int n = num, rev = 0;
            while(n>0){
                rev = rev*10+n%10;
                n/=10;
            }
            if(s.find(num)!=s.end() && s.find(rev)==s.end()){
                return num;
            }
        }
        return -1;
    }
};