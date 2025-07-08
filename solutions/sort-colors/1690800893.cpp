class Solution {
public:
    void sortColors(vector<int>& arr) {
        int n=arr.size();
        //method 1
        // return sort(nums.begin(),nums.end());
        //method 2 ---> count 0,1,2
        //method 3: 3 pointers
        int low=0;
        int mid=0;
        int high=n-1;

        while(mid<=high){
            if(arr[mid]==0){
                swap(arr[low],arr[mid]);
                low++;
                mid++;
            }else if(arr[mid]==1){
                mid++;
            }else {swap(arr[mid],arr[high]);
            high--;}
        }

        
    }
};