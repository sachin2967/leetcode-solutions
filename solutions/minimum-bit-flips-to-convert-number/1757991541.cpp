class Solution {
public:
    int minBitFlips(int start, int goal) {
        int temp = start^goal;
        int ans=0;
        for(int i=0;i<31;i++){
           ans+= ((temp>>i)&1);
        }
        return ans;
    }
};