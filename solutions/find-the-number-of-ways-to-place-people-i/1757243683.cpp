    bool cmp(vector<int> &a,vector<int> &b){
        if(a[0] != b[0]) return a[0] < b[0];
        else return a[1] > b[1];
    }

class Solution {
public:

    int numberOfPairs(vector<vector<int>>& points) {
        int n=points.size();
        sort(points.begin(),points.end(), cmp);
        int ans=0;
        
        for(int i=0;i<n;i++){
            int x = points[i][0];
            int y = points[i][1];
            int mx=y; int mn=-1;
            for(int j=i+1;j<n;j++){
                int u =  points[j][1];
                if(u>mx or u<=mn) continue;
                mn = u;
                ans++;
            }
        }

        return ans;

        
    }
};