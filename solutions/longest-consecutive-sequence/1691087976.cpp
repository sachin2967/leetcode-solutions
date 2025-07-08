class Solution {
public:
    int longestConsecutive(vector<int>& arr) {
        int n=arr.size();
        if(n==0) return 0;
        //method 1 O(nlogn)
        // map<int,int> mp;
        // for(auto v:arr) mp[v]++;

        // int ct=0;
        // int mx=1;
        // int lastelm=-1;

        // for(auto v:mp){
        //     if(v.second>0){
        //         if(v.first==lastelm+1) {ct++;
        //         mx=max(mx,ct);
        //         lastelm=v.first;}
        //         else{
        //             lastelm=v.first;
        //             ct=1;
        //         }

        //     }

        // }

        // return mx;

        //method 2 O(N)
        unordered_set<int> st;
        for(auto v:arr) st.insert(v);
        int mx=1;

        for(auto v:st){
            //can this element be starting elem
            if(st.find(v-1)==st.end()){
                int ct=1;
                int next=v+1;
                while(st.find(next)!=st.end()){
                    ct++;
                    
                    next=next+1;
                } 

                mx=max(mx,ct);
                
                
            }
        }

        return mx;


        
    }
};