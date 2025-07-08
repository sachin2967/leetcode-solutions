class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& arr, int target) {
        int n=arr.size();
        sort(arr.begin(),arr.end());
        vector<vector<int>> fans;
        set<vector<int>> ans;

        for(int b=0;b<n;b++){
            for(int a=0;a<b;a++){
                int c=b+1;
                int d=n-1;

                while(a<b and b<c and c<d){
                    long long sum=0;
                    sum+=arr[a];sum+=arr[b];sum+=arr[c];sum+=arr[d];
                    
                    if(sum==target){
                        
                        vector<int>temp={arr[a],arr[b],arr[c],arr[d]};
                        sort(temp.begin(),temp.end());
                        ans.insert(temp);

                        c++;
                        d--;
                    }else if(sum<target) c++;
                    else d--;

                }
            }

        }

        for(auto v:ans) fans.push_back(v);

        return fans;
   
    }
};