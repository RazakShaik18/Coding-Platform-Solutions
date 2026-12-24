
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mp;
        string ans = "";
        int maxi = 0;

        for(int i = 0; i < s.size(); i++) {

            char ch = s[i];

            if(mp.find(ch) != mp.end()) {

                int pos = ans.find(ch);
                ans.erase(0, pos + 1);
            }

            ans += ch;
            mp[ch] = i;

            maxi = max(maxi, (int)ans.size());
        }

        return maxi;
    }
};
