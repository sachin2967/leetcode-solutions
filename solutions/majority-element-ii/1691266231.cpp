class Solution {
public:
    vector<int> majorityElement(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans;
    //   method 1
    //     unordered_map<int,int> mp;
    //    for(auto v:arr) mp[v]++;

    //    for(auto v:mp){
    //     if(v.second>n/3) ans.push_back(v.first);
    //    }

    //method 2
    int ct1=0;
    int ct2=0;
    int maj1=0,maj2=0;

    for(auto v:arr){
        if(v==maj1) ct1++;
        else if(v==maj2) ct2++;
        else if(ct1==0){maj1=v;ct1++;}
        else if(ct2==0){maj2=v;ct2++;}
        else {ct1--;ct2--;}
    }
    ct1=0,ct2=0;

    for(auto v:arr){
        if(v==maj1) ct1++;
        else if(maj2==v) ct2++;
    }

    if(ct1>n/3) ans.push_back(maj1);
    if(ct2>n/3 ) ans.push_back(maj2);





        return ans;
    }
};
