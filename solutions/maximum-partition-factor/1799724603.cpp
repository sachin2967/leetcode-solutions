#define ll long long
class Solution {
public:
    int n;
    vector<vector<int>> g;
    vector<int> vis;
    bool isbpt = true;
    void dfs(int sc, int clr){
        if(!isbpt) return;
        vis[sc] = clr;
        for(auto v:g[sc]){
            if(!vis[v]){
                dfs(v,3-clr);
            }else if(clr == vis[v]){
                isbpt = false;
                break;
            }
        }
    }
    bool check(ll mid,vector<vector<int>>& points){
        isbpt = true;
        g.clear();
        g.resize(n);
        vis.assign(n,0);
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(llabs(points[i][0] - points[j][0]) + llabs(points[i][1] - points[j][1]) <mid){
                    g[i].push_back(j);
                    g[j].push_back(i);
                }
            }
        }
        for(int i=0;i<n;i++){
            if(!vis[i]) dfs(i,1);
        } //1 and 3-1 clr
        return isbpt;
    }
    int maxPartitionFactor(vector<vector<int>>& points) {
        n = points.size();
        if(n<=2) return 0;
        ll ans = 0;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                ans = max(ans,llabs(points[i][0] - points[j][0]) + llabs(points[i][1] - points[j][1]));
            }
        }

        ll lo = 0, hi = ans;
        ans = 0;
        while(lo<=hi){
            ll mid = lo + (hi-lo)/2;
            if(check(mid,points)){
                ans = mid;
                lo = mid + 1;
            }else hi =mid - 1;
        }
        
        return ans;
    }
};