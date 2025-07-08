class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        int n=intervals.size();
        vector<vector<int>> ans;


        int st=intervals[0][0];
        int en=intervals[0][1];

        for(int i=1;i<n;i++){
            int cst=intervals[i][0]; //current interval start and end
            int cen=intervals[i][1];

            if(en>=cen) continue;
            else if(en>=cst) en=cen;
            else{
                ans.push_back({st,en});
                st=cst;
                en=cen;
            }
        }

        ans.push_back({st,en});
        
        return ans;
    }
};