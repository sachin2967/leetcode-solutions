class Solution {
public:
    int minKBitFlips(vector<int>& nums, int k) {
        //learned in greedy notes
        int n=nums.size();
        vector<int> p(n+2,0);
        int ct=0;//count
        for(int i=0;i<n;i++){
            if((nums[i] + p[i]+p[i+1])%2 == 0){
                ct++;
                if(i+2>=n+1 and i+2!=i+k+1) return -1;
                if(i+k+1>n+1) return -1;
                p[i+2]+=1;
                p[i+k+1]-=1; 
            }
            p[i+1] +=p[i];
            nums[i] = 1; //after above operation it become 1 or already 1

        }
        return ct;       
    }
};