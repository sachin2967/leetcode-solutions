class Solution {
public:
    int longestConsecutive(vector<int>& arr) {
        int n=arr.size();
        if(n==0) return 0;
        map<int,int> mp;
        for(auto v:arr) mp[v]++;

        int ct=0;
        int mx=1;
        int lastelm=-1;

        for(auto v:mp){
            if(v.second>0){
                if(v.first==lastelm+1) {ct++;
                mx=max(mx,ct);
                lastelm=v.first;}
                else{
                    lastelm=v.first;
                    ct=1;
                }

            }

        }

        return mx;

        
    }
};