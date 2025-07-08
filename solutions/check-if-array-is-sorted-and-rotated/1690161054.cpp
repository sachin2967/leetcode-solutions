class Solution {
public:
    bool check(vector<int>& arr) {
        int n= arr.size();
        int x=0;
         for(int i=1;i<n;i++){
           if(arr[i]<arr[i-1]) x=i;
        }
        if(x==0) return true;

        bool check1=true;
        bool check2=true;

        for(int i=0;i<x-1;i++){
            if(arr[i]>arr[i+1]) check1=false;
        }
        for(int i=x;i<n-1;i++){
            if(arr[i]>arr[i+1]) check2=false;
        }

        bool check3= arr[x-1]>arr[x] and arr[0]>=arr[n-1];

        if(check1 and check2 and check3) return true;
        else return false;



        
    }
};
