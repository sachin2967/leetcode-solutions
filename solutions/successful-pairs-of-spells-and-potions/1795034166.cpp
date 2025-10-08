class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        int n = spells.size(); int m = potions.size();
        sort(potions.begin(),potions.end());
        vector<int> ans;
        for(auto v:spells){
            double p = (success*1.0)/v;
            int ct = m - (lower_bound(potions.begin(),potions.end(),p) - potions.begin()); 
            ans.push_back(ct);
        }
        return ans;
    }
};