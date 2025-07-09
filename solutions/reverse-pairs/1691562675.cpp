class Solution {
public:
    int ct=0;

    void merge(vector<int>& arr,int l,int m, int r){
        int i=l;
        int j=m+1;

        //we have 2 sorted arrays, before merging count pairs
        for(i=l;i<=m;i++){
            while(j<=r and arr[i]>2LL*arr[j]) j++;
            ct+= j-(m+1);
        }

        i=l;
        j=m+1;
        vector<int> temp;

        while(i<=m and j<=r){
            if(arr[i]<=arr[j]) {temp.push_back(arr[i]);i++;}
            else{
                temp.push_back(arr[j]);j++;
            }
        }

        while(i<=m) {temp.push_back(arr[i]);i++;}
        while(j<=r) {temp.push_back(arr[j]);j++;}

        for(int k=0;k<temp.size();k++) arr[l+k]=temp[k];
    }











    void ms(vector<int>& arr,int l, int r){
        if(l>=r) return;
        int m=(l+r)/2;
        ms(arr,l,m);
        ms(arr,m+1,r);
        merge(arr,l,m,r);
    }


    int reversePairs(vector<int>& arr) {
        int n=arr.size();
        ms(arr,0,n-1);

        return ct;
        
    }
};