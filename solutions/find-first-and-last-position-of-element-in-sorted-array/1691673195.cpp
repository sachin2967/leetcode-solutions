class Solution {
public:
    vector<int> searchRange(vector<int>& arr, int target) {
    int n=arr.size();
    int ans1=-1,ans2=-1;
    
    //method 2: directly used lower and upper bound

    auto it1=lower_bound(arr.begin(),arr.end(),target);

    if(it1!=arr.end() and *it1==target){
        auto it2=upper_bound(arr.begin(),arr.end(),target);
        it2--;
        ans1=it1-arr.begin();
        ans2=it2-arr.begin();
    }

    return {ans1,ans2};
        
    }
};