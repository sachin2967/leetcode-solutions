class Solution {
public:
    int subarraySum(vector<int>& arr, int k) {
        int n=arr.size();
        vector<int> prefix(n);
        prefix[0]=arr[0];
        for(int i=1;i<n;i++) prefix[i]=prefix[i-1]+arr[i];
        int ct=0;
        multiset<int> st;
        st.insert(0);
        //logic x - y=k, so x-k = y, count (x-k) in multiset
        for(int i=0;i<n;i++){
            int target = prefix[i]-k;
            if(st.find(target)!=st.end()){
                 ct += distance(st.lower_bound(target), st.upper_bound(target));

            }

            st.insert(prefix[i]);

        }

        return ct;

        
    }
};