class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& arr, int target) {
        int n=arr.size();
        sort(arr.begin(),arr.end());
        vector<vector<int>> ans;
        // set<vector<int>> ans;

        for(int a=0;a<n;a++){
            if(a>0 and arr[a]==arr[a-1]) continue;
            for(int b=a+1;b<n;b++){
                if(b>a+1 and arr[b]==arr[b-1]) continue;
                int c=b+1;
                int d=n-1;

                while(c<d){
                    long long sum=0;
                    sum+=arr[a];sum+=arr[b];sum+=arr[c];sum+=arr[d];
                    
                    if(sum==target){
                        
                        vector<int>temp={arr[a],arr[b],arr[c],arr[d]};
                        ans.push_back(temp);
                        c++;
                        d--;
                        
                        while(c<d and arr[c]==arr[c-1]) c++;
                        while(c<d and arr[d]==arr[d+1]) d--;

                        
                    }else if(sum<target) c++;
                    else d--;

                }
            }

        }

        // for(auto v:ans) fans.push_back(v);

        return ans;
   
    }
};