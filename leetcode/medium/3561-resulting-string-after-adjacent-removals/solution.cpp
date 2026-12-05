class Solution {
public:
    string resultingString(string s) {
        vector<char>ans;
        for(char c : s){
            if(ans.empty()){
                ans.push_back(c);
            }
            else{
                int diff = abs(ans.back()-c);
                if(diff == 1 || diff == 25){
                    ans.pop_back();
                }
                else{
                    ans.push_back(c);
                }
                
            }
        }
        return string(ans.begin(),ans.end());
    }
};