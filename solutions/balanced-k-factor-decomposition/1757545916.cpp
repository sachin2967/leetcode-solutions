class Solution {
public:
    vector<int> fac;
    vector<int> ans;
    vector<int> best;
    int mini=1e9;

    void rec(int k, int n){
        if(k==0){
            //base case
           if(n==1){
            int mx = *max_element(ans.begin(),ans.end());
            int mn = *min_element(ans.begin(),ans.end());
            int curr = mx - mn;
            if(curr<mini){
                mini = curr;
                best = ans;
            }
            }
            return;
        }

        for(auto v:fac){
            if(v<=n and n%v==0){ans.push_back(v);
            rec(k-1,n/v);
            ans.pop_back();}
        }  
    }

    vector<int> minDifference(int n, int k) {
        for(int i=1;i*i<=n;i++){
            if(n%i == 0){fac.push_back(i);
            if(i!=n/i) fac.push_back(n/i);}
        }
        for(auto v:fac) cout<<v<<" ";
        rec(k,n);
        return best;        
    }
};