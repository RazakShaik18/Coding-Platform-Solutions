class Solution {
private:
    bool isprime(int x){
        if(x<2) return false;
        for(int i = 2; i*i<=x;i++){
            if(x%i==0) return false;
        }
        return true;
    }
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        vector<int>a(n,1);
        int ans = 1;
        for(int i = 0;i<n;i++){
            for(int j = 0;j<i;j++){
                if(isprime(i-j)){
                    a[i] = max(a[i],a[j]+1);
                    
                }
            }
            ans = max(ans,a[i]);
        }
        return ans;
    }
};