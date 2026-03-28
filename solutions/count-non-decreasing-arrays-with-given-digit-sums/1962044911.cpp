#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
public:
    int countArrays(vector<int>& dS) {
        int n = dS.size();
        int mod = 1e9 + 7;
        unordered_map<int, vector<int>> mp;

        // Equivalent of your @cache dss(num) and the 5001 loop
        for (int i = 0; i <= 5000; ++i) {
            int num = i;
            int s = 0;
            while (num > 0) {
                s += num % 10;
                num /= 10;
            }
            mp[s].push_back(i);
        }

        vector<long long> prev(5001, 0);

        for (int p : mp[dS[n - 1]]) {
            prev[p] = 1;
        }

        // dp = [[0]*(5001) for _ in range(n+1)]
        vector<vector<long long>> dp(n + 1, vector<long long>(5001, 0));

        for (int i = n - 1; i >= 0; --i) {
            vector<long long> suf(5001, 0);
            
            for (int j = 5000; j >= 0; --j) {
                suf[j] = prev[j] + (j + 1 <= 5000 ? suf[j + 1] : 0);
                suf[j] %= mod;
            }

            for (int p = 0; p <= 5000; ++p) {
                dp[i][p] = suf[p];
                prev[p] = suf[p];
            }

            vector<long long> temp(5001, 0);
            int idx = i - 1;
            
            if (idx >= 0) {
                for (int newp : mp[dS[idx]]) {
                    temp[newp] += prev[newp];
                    temp[newp] %= mod;
                }
            }
            
            // prev = temp[:]
            prev = temp;
        }

        return dp[0][dS[0]] % mod;
    }
};