class Solution {
public:
    vector<int> decimalRepresentation(int n) {
        vector<int> ans;
        int i=0;
        while(n){
            int r = n%10;
            if(r)ans.push_back(r*pow(10,i));
            n/=10;
            i++;
        }
        sort(ans.begin(),ans.end());
        reverse(ans.begin(),ans.end());
        return ans;
    }
};