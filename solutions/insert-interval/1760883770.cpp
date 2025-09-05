class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ans;
        int n = intervals.size();
        if(n==0) {ans.push_back(newInterval); return ans;}
        int ns = newInterval[0];//new start and end
        int ne = newInterval[1];
        bool done = false;
        int i=0;
        while(i<n){
            int s = intervals[i][0]; int e = intervals[i][1];
            if(!done){if(ne < s){
                ans.push_back({ns,ne});
                done = true;

            }else if(ns>e){
                //do nothing  
                //if its last end, then push interval
                if(i==n-1) ans.push_back(newInterval);
            }else{
                s = min(s,ns); e = max(e,ne);
                done = true;
               if(i+1<n and intervals[i+1][0] <= e){
                 while(i+1<n and intervals[i+1][0] <= e){
                     e = max(e,intervals[i+1][1]); i++;
                 }
               } 
            }}
            ans.push_back({s,e});
            i++;
        }
        sort(ans.begin(),ans.end());
        return ans;

    }
};