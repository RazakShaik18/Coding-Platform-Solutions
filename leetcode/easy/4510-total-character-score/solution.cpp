class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int sc = 0;
        int cnt[26] = {0};
        int limit[26] = {0};
        for(int i = 0; i<chars.length();i++){
            limit[chars[i]-'a'] = limits[i];
        }
        for(int i = 0; i<word.length();i++){
            int idx = word[i] -'a';
            if(limit[idx]>cnt[idx]){
                sc++;
                cnt[idx]++;
            }
        }
        return sc;
    }
};