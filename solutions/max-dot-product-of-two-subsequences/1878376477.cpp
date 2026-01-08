#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int n, m;
    vector<int> nums1, nums2;

    // memo[i][j] = result of rec(i, j)
    vector<vector<long long>> memo;
    vector<vector<bool>> vis;

    long long rec(int i, int j) {
        if (i >= n || j >= m) return 0;

        if (vis[i][j]) return memo[i][j];
        vis[i][j] = true;

        long long ans = 0;

        // take nums1[i] with some nums2[k]
        for (int k = j; k < m; k++) {
            ans = max(ans,
                      1LL * nums1[i] * nums2[k] + rec(i + 1, k + 1));
        }

        // don't take nums1[i]
        ans = max(ans, rec(i + 1, j));

        return memo[i][j] = ans;
    }

    int maxDotProduct(vector<int>& a, vector<int>& b) {
        nums1 = a;
        nums2 = b;
        n = nums1.size();
        m = nums2.size();

        memo.assign(n, vector<long long>(m, 0));
        vis.assign(n, vector<bool>(m, false));

        long long f = LLONG_MIN;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                f = max(f,
                        1LL * nums1[i] * nums2[j] + rec(i + 1, j + 1));
            }
        }

        return (int)f;
    }
};
