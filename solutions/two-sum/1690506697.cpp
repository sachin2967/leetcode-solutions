class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        int n=arr.size();
        multimap<int,int> mp;
        for(int i=0;i<n;i++) mp.insert({arr[i],i});

        auto st=mp.begin();
        auto en=mp.end();
        en--;
        while(st!=en){
            if(st->first+en->first==target) return {st->second,en->second};
            else if(st->first+en->first> target) en--;
            else st++;
        }

        return {};

       


    
    }
};