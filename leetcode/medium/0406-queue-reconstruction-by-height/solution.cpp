class Solution {
public:

    static bool comp(const vector<int>&a, const vector<int>&b){
        if(a[0] == b[0]){
            return a[1] > b[1];
        }
        return a[0] < b[0];
    }
    vector<vector<int>> reconstructQueue(vector<vector<int>>& people) {
        //people = [[7,0],[4,4],[7,1],[5,0],[6,1],[5,2]]

        //[4,4] [5,4] , [5,0] , [6,1] [7,0] , [7,1]

        //- - - - [5,4] ,[4,4]

        //[5,0] [7,0] [6,1] [5,2] [7,1] 

        //[5,0] , [4,0], [9,0]
        //[9,0] [4,0]
        int n = people.size();
        vector<vector<int>>ans(n,vector<int>(2,-1));
        sort(people.begin(),people.end(),comp);
        for(int i = 0 ; i < n ; i++){
            int cnt = -1;
            int j;
            for(j = 0 ; j < n ; j++){
                if(ans[j][0] == -1){
                    cnt++;
                }
                if(cnt == people[i][1])break;
            }
            if(j < n) {ans[j][0] = people[i][0];
            ans[j][1] = people[i][1];}

        }
        return ans;











    }
};