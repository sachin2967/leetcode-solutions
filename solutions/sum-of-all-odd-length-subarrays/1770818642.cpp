class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int sum = 0; int n = arr.size();
        for(int i=0;i<n;i++){
            int a = i+1; int b = n-i;
            int ct = (a*b + 1)/2 ;
            sum += arr[i] * (ct);
        }
        return sum;   
    }
};