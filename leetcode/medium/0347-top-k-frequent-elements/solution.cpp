class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(auto num : nums){
            mp[num]++;
        }
        vector<pair<int,int>>arr;

        for(auto it : mp){
            arr.push_back({it.second,it.first});
        }
        //sort the vector pairs
        sort(arr.begin(),arr.end(),greater<pair<int,int>>());

        vector<int>ans;
        for(int i = 0; i<k;i++){
            ans.push_back(arr[i].second);
        }
        return ans;

    }
};