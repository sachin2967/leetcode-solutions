#define F first
#define S second
using state = pair<int,int>;
class Solution {
public:
    
    int candy(vector<int>& ratings) {
        int n= ratings.size();
        vector<int> ans(n,1);
        priority_queue<state> pq;
        for(int i=0;i<n;i++){
            pq.push({-ratings[i],i});
        }

        while(!pq.empty()){
            auto v = pq.top(); pq.pop();
            int r = -v.F; int i = v.S;
            if(i+1<n  and r<ratings[i+1]) ans[i+1] = max(ans[i] + 1,ans[i+1]);
            if(i-1>=0 and r<ratings[i-1]) ans[i-1] = max(ans[i] + 1,ans[i-1]);
        }

        int sum = 0;
        for(auto v:ans) sum+=v;
        return sum;
        
    }
};