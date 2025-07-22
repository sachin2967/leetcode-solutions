class Solution {
public:
    int longestOnes(vector<int>& arr, int k) {
        int n=arr.size();

        int head=-1,tail=0;
        int ans=0;
        int ct0=0;

        while(tail<n){
            while(head+1<n and (ct0+(1-arr[head+1]))<=k){
                ct0+= (1-arr[head+1]);
                head++;
            }

            ans=max(ans,head-tail+1);

            if(head>=tail) {
            ct0-=(1-arr[tail]);tail++;}
            else{
                tail++;
                head=tail-1;

            }
        }

        return ans;


    }
};