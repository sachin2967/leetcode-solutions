class Solution {
public:
    int singleNonDuplicate(vector<int>& arr) {
        int n=arr.size();
        int lo=0,hi=n-1;
        int ans=-1;

        //logic: x-- index of single element(assume)
        // i<x and i is even: arr[i]==arr[i+1]
        // i<x and i is odd: arr[i]==arr[i-1]

        // i>x and i is even(flip): arr[i]==arr[i-1]
        // i>x and i is odd: arr[i]==arr[i+1]

        // i==x: not equal, so using check we convert to monotonic


        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            int adj = mid ^ 1;  // Compute adjacent index once
            if(adj < n && adj >= 0  and arr[mid]==arr[mid^1]){
                lo=mid+1;
            }else{
                ans=mid;
                hi=mid-1;
            }
        }


        return arr[ans];
        
    }
};