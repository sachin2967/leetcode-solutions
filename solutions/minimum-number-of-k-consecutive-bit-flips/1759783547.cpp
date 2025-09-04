class Solution {
public:
    int minKBitFlips(vector<int>& nums, int k) {
        //learned in greedy notes
        int n=nums.size();
        vector<int> diff(n+1,0); //this is to mark when flip experies(same as prefix)
        int ct=0;//count
        int f=0; //flip, how many flips are already done
        for(int i=0;i<n;i++){
            f ^= diff[i]; //how many flips to make(i.e. if even times, xor will cancel all, and in add 1 will remain)
            if((f^nums[i])==0){//if after flipping becomes zero, need action
                
                //mark its expiry, k distance away
                if(i+k > n) return -1; //if not possible
                ct++;
                f ^= 1; 
                diff[i+k]^=1;
            }
           

        }
        return ct;       
    }
};