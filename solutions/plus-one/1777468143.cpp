class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        int to_add = 1;
        vector<int> ans;
        for(int i = n-1;i>=0;i--){
            ans.push_back((digits[i] + to_add)%10); 
            to_add = (digits[i] + to_add) /10; 
        }
        //if to_add is not zero at i=0. extraa digit added
        if(to_add) ans.push_back(to_add);
        reverse(ans.begin(),ans.end());
        return ans;
    }
};