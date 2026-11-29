class Solution {
    static final long MOD = 1000000007;
    public long power(long a, long b){
        long ans = 1;
        while(b>0){
            if(b%2==1){
                ans = (ans*a)%MOD;
            }
            a = (a*a)%MOD;
            b/=2;
        }
        return ans;
    }
    public int countValidStrings(int n, int k) {
        long a = power(26,k);
        long b = power(25,n-k);
        return (int)((a*b)%MOD);
    }
}