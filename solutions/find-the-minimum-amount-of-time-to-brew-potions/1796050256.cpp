class Solution {
public:
    long long minTime(vector<int>& skills, vector<int>& mana) {
        int n = skills.size(); int m = mana.size();
        vector<long long> ans(n,0);
        for(int i=0;i<m;i++){
            //forward pass
            ans[0] += 1LL*skills[0]*mana[i];
            for(int j=1;j<n;j++){
                ans[j] = max(ans[j-1],ans[j]) + 1LL*skills[j]*mana[i];
            }

            //backward pass
            for(int j=n-2;j>=0;j--){
                ans[j] = ans[j+1]-1LL*skills[j+1]*mana[i];
            }
        }
        return ans[n-1];
    }
};