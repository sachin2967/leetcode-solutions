class Solution {
public:
    int n,m;
    bool check(vector<int>& arr1, vector<int>& arr2, double mid, int k){
        int num1 = upper_bound(arr1.begin(),arr1.end(),mid)-arr1.begin();
        int num2 = upper_bound(arr2.begin(),arr2.end(),mid)-arr2.begin();

        return (num1+num2)>=k;

    }

    double findKthElem(vector<int>& arr1, vector<int>& arr2, int k){
        double lo= min((m>0)?arr1[0]:arr2[0],(n>0)?arr2[0]:arr1[0]);
        double hi=max((m>0)?arr1[m-1]:arr2[n-1],(n>0)?arr2[n-1]:arr1[m-1]);
        while(abs(hi-lo)>=1e-8){
            double mid=(lo+hi)/2.0;
            if(check(arr1,arr2,mid,k)){
                hi=mid;
            }else lo=mid;
        }
        return (lo+hi)/2.0;
    }


    double findMedianSortedArrays(vector<int>& arr1, vector<int>& arr2) {
        m=arr1.size();
        n=arr2.size();
        if(m==0 and n==0) return -1;
        int te=m+n; //total elem
        if(te%2==1){
            return findKthElem(arr1,arr2,te/2+1);
        }else{
            double left=findKthElem(arr1,arr2,te/2);
            double right=findKthElem(arr1,arr2,te/2+1);
            return (left+right)/2.0;
        }
        
    }
};