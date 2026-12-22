class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(auto ch : s){
            mp[ch]++;
        }
        vector<int>freq;
        for(auto it : mp){
            freq.push_back(it.second);
        }
        sort(freq.begin(),freq.end());

        int ans = 0;
        int n = freq.size();

        while(n>k){
            ans+=freq[0];
            freq.erase(freq.begin());
            n--;
        }
        return ans;
    }
};