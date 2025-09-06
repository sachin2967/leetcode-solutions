class Solution {
public:
    long long minOperations(vector<vector<int>>& queries) {
        long long ans = 0;

        for (auto q : queries) {
            long long a = 0;//local ans
            int lo = q[0];
            int hi = q[1];
            int i = (int)ceil(log2(lo + 1) / 2.0);
            int left = 0;
            int valleft = 0;
            while (lo <= hi) {
                int idx = min((1 << 2 * i),hi+1);
                
                int val = i;
                int ct = (idx - lo);
                a += 1LL*ct*val;
                lo = idx;
                i++;
            }

            ans += (long long)ceil(a/2.0);
        }
        return ans;
    }
};