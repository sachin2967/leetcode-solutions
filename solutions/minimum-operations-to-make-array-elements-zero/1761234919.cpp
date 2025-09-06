class Solution {
public:
    long long minOperations(vector<vector<int>>& queries) {
        long long ans = 0;
        //better implementation than previous
        for (auto q : queries) {
            long long a = 0;//local ans
            long long l = q[0];
            long long r = q[1];

            long long L=1;//
            long long S=1; //value

            while(L<=r){
                long long R =4*L-1;
                long long s = max(L,l); //start and end
                long long e = min(R,r);
                a += max(e-s + 1,0LL)*S;
                S++;
                L = 4*L; 
            }

            ans += (a+1)/2; 
           
        }
        return ans;
    }
};