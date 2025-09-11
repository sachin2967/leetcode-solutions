class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        const int n = nums2.size();
        int m  = nums1.size();
        int nge[n];
        for(int i = n-1;i>=0;i--){
            int idx = i+1; //let i+1 be nge
            while(idx < n and nums2[idx]<= nums2[i]){
                idx = nge[idx];
            }
            nge[i] = idx;
        }
        vector<int> ans(m);
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(nums1[i]==nums2[j]){
                    if(nge[j]!=n){
                        ans[i] = nums2[nge[j]];
                    }else ans[i] = -1;
                }
            }
        }

        return ans;
       
    }
};