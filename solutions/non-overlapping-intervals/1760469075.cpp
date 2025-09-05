bool cmp(vector<int> &a, vector<int> &b){
    return a[1] <  b[1];
}

class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int ans=0;
        //greedy notes. sort by finish
        sort(intervals.begin(),intervals.end(),cmp);
        int s=-1e5,e=-1e5; //start and end
        for(auto v:intervals){
            int ns = v[0]; int ne=v[1]; //new start and end
            if(ns>=e){
                s = ns;
                e = ne;
            }else ans++;
        }

        return ans;
        
    }
};