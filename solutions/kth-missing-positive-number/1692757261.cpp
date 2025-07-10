class Solution {
public:
   
    int findKthPositive(vector<int>& arr, int k) {
        int n=arr.size();
        int lo=0,hi=n-1;
        int ans=-1;

        //method 2: To find the number of missing positive integers before index i, 
        // we can use the formula arr[i] - i - 1, which represents the difference between 
        // the actual value of the element at index i and the expected value of the element 
        // at index i in a complete array of all positive integers.
        while(lo<=hi){
            int mid = lo + (hi-lo)/2;
            if((arr[mid]-mid-1)<k){
                ans=mid;
                lo=mid+1;
            }else hi=mid-1;
        }

        if (ans == -1) {
            // All missing numbers come before arr[0]
            return k;
        }

        int missing = arr[ans] - ans - 1;
        return arr[ans] + (k - missing);

    }
};