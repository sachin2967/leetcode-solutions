class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        vector<int> ans;
        for(auto v:order){
            if(binary_search(friends.begin(),friends.end(),v)) ans.push_back(v);
        }

        return ans;
        
    }
};