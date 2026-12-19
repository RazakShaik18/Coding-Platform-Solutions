class Solution {
    public int countSubarrays(int[] nums) {
        HashMap<Integer,Integer> mp = new HashMap<>();
        int cnt = 0;
        for(int num : nums){
            int freq = mp.getOrDefault(num,0);
            if(freq>0){
                cnt++;
            }
            mp.put(num,freq+1);
            
        }
        return cnt;
    }
}