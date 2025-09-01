class Solution {
public:
    #define F first
    #define S second
    using state = pair<double,int>;
    double maxAverageRatio(vector<vector<int>>& arr, int extraStudents) {
        priority_queue<state> pq;
        for(int i=0;i<arr.size();i++){
            pq.push({(arr[i][0]+1)/((arr[i][1]+1)*1.0) - arr[i][0]/(arr[i][1]*1.0) ,i});   
        
        }

        double ans=0.0;
        while(extraStudents--){
            auto v = pq.top();
            pq.pop();
            auto i = v.S;
            // cout<<"ind "<<i<<endl;
            arr[i][0] = arr[i][0] +  1;
            arr[i][1] = arr[i][1] +  1;
            pq.push({(arr[i][0]+1)/((arr[i][1]+1)*1.0) - arr[i][0]/(arr[i][1]*1.0),i}); 
            // cout<<"pq "<<(arr[i][0]+1)/((arr[i][1]+1)*1.0)<<endl;
        }

       for(auto v: arr){
        // cout<< v[0]/(1.0 * v[1]) << " ";
        ans += v[0]/(1.0 * v[1]) ;
       }

        return ans/arr.size();

    }

};