class Solution {
public:
    int maximumCount(vector<int>& nums) {

        int pos=0;
        int neg=0;
        for(auto v:nums) {

            pos+=(v>0);
            neg+=(v<0);




        }
        return max(pos,neg);
        
    }


    
};