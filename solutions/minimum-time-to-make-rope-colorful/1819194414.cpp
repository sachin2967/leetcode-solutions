class Solution {
public:
    int minCost(string colors, vector<int>& arr) {
        //2 pointers std question
        int n = arr.size();
        int ans = 0;
        int i=0, j=-1;
        int mx = 0;
        int sum = 0;
        while(i<n){
            while(j+1<n and colors[j+1]==colors[i]) {
                j++;
                sum += arr[j];
                mx = max(mx,arr[j]);}
            if(j-i+1>=2) ans += sum - mx;
            if(j>i){
                i = j + 1;
                j = i - 1;
                mx = 0;
                sum = 0; 
               
            }else{
                i++;
                j = i - 1;
                sum = 0; 
                mx = 0;
            }
        }
        return ans;
        
    }
};