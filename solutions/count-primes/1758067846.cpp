class Solution {
public:
    vector<int> pse;
    int countPrimes(int n) {
        pse.resize(n+10);
        pse[1]=1;
        for(int i=2;i<=n;i++){
            if(!pse[i]){
                for(int j=i;j<=n;j+=i) pse[j]=i;
            }

        }

        int ans=0;
        for(int i=2;i<n;i++){
            if(pse[i]==i) ans++;
        }

        return ans;
    }
};