class Solution {
public:
    vector<int> rearrangeArray(vector<int>& arr) {
        int n=arr.size();

        vector<int> pos;
        vector<int> neg;
        vector<int> ans;
        for(auto v:arr){
            if(v>0) pos.push_back(v);
            else neg.push_back(v);
        }

        for(int i=0;i<n/2;i++) {
            ans.push_back(pos[i]);
            ans.push_back(neg[i]);
        }
        
        return ans;
        
    }
};