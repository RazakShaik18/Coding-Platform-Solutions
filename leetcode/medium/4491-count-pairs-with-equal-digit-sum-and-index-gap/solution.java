class Solution {
    public long countPairs(int[] nums, int d) {
        HashMap<Integer,Integer>mp = new HashMap<>();
        int n = nums.length;
        long cnt = 0;
        for(int i = d; i<n;i++){
                int a = nums[i-d];
                int sum1 = 0;
                while(a>0){
                    sum1+=a%10;
                    a/=10;
                }
               mp.put(sum1,mp.getOrDefault(sum1,0)+1);
            int b = nums[i];
            int sum2 = 0;
            while(b>0){
                sum2 += b%10;
                b/= 10;
            }
            cnt+=mp.getOrDefault(sum2,0);
        }
        return cnt;
    }
}