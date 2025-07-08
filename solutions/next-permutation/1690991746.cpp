class Solution {
public:
    void nextPermutation(vector<int>& arr) {
        int n=arr.size();
        //method 1: using stl
        // next_permutation(arr.begin(),arr.end());

        //method 2:
        int peak=-1; //find peak from end
        for(int i=n-2;i>=0;i--) if(arr[i]<arr[i+1]) {peak=i;break;}
        // cout<<"peak is "<<peak<<endl;
        if(peak==-1) reverse(arr.begin(),arr.end());
        else{
            for(int j=n-1;j>peak;j--){
                if(arr[j]>arr[peak]) {swap(arr[j],arr[peak]);
                break;}
            } 

            reverse(arr.begin()+peak+1, arr.end());

        }        

    }
};