class Solution {
public:
    int M = 1e9 + 7;
    int peopleAwareOfSecret(int n, int delay, int forget) {
        deque<vector<long long>> pep; // people
        pep.push_back({delay + 1, forget + 1,1});
        for (int i = 1; i <= n; i++) {
        
             while (!pep.empty() && pep.front()[1] <= i) {
                pep.pop_front();  // O(1)
            }

            long long ct=0;
            for (auto v:pep) {
                int s = v[0];
                int e = v[1];
                if (s <= i and i < e) {
                    // add a new element
                    ct = (ct + v[2])%M;   
                }
            }
            
            if(ct) pep.push_back({delay + i, forget + i, ct});
        }

       long long ans = 0;
       for(auto v:pep){
        ans = (ans + v[2])%M;
       }

       return ans;
    }
};