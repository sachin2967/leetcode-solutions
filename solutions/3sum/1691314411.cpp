class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& arr) {
        int n=arr.size();
        sort(arr.begin(),arr.end());
        set<vector<int>> ans;
        vector<vector<int>> fans;
        for(int j=0;j<n;j++){
            int i=0;
            int k=n-1;

            while(i<j and j<k){
                if(arr[i]+arr[j]+arr[k]==0) {
                vector<int> temp={arr[i],arr[j],arr[k]};
                sort(temp.begin(),temp.end());
                ans.insert(temp);
                
                i++;
                k--;
               
                }
                else if(arr[i]+arr[j]+arr[k]<0) i++;
                else k--;
            }
        }

        for(auto v:ans) fans.push_back(v);


        return fans;
        
    }
};