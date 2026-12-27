class Solution {
    public long findPermutationDifference(String s, String t) {
        int[][] tpos = new int[26][];
        int[] cnt = new int[26];
        for(int i = 0 ; i<t.length(); i++){
            cnt[t.charAt(i) -'a']++;
        }
        for(int j = 0; j<26; j++){
            tpos[j] = new int[cnt[j]];
        }
        // record the positions
        int[] fill = new int[26];
        for(int j = 0; j<t.length();j++){
            int c = t.charAt(j) - 'a';
            tpos[c][fill[c]++] = j;
        }
        int[] seen = new int[26];
        long total = 0;
        for(int i = 0; i<s.length(); i++){
            int c = s.charAt(i) - 'a';
            int j = tpos[c][seen[c]++];
            total += Math.abs(i-j);
        }
        return total;
    }
}