class Solution {
public:
    vector<int> rearrangeArray(vector<int>& arr) {
        int n=arr.size();
        
        //method 1
        // vector<int> ans;
        // vector<int> pos;
        // vector<int> neg;
        
        // for(auto v:arr){
        //     if(v>0) pos.push_back(v);
        //     else neg.push_back(v);
        // }

        // for(int i=0;i<n/2;i++) {
        //     ans.push_back(pos[i]);
        //     ans.push_back(neg[i]);
        // }
        
        // return ans;

        //method 2
        vector<int> ans(n);
        int i=0,j=1; //index for  positive and negative positions

        for(int k=0;k<n;k++){
            if(arr[k]>0) {ans[i]=arr[k];i+=2;}
            else {ans[j]=arr[k];j+=2;}
        }

        return ans;


        
    }
};