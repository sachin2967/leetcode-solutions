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
                if(arr[i]+arr[j]+arr[k]==0) {ans.insert({arr[i],arr[j],arr[k]});
                int itemp=i;
                int ktemp=k;

                //skip dublicates
                while(itemp<j and arr[itemp]==arr[i]) itemp++;
                while(ktemp>j and arr[ktemp]==arr[k]) ktemp--;

                i=itemp;
                k=ktemp; 
               
                }
                else if(arr[i]+arr[j]+arr[k]<0) i++;
                else k--;
            }
        }

        for(auto v:ans) fans.push_back(v);


        return fans;
        
    }
};