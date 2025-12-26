class Solution {
public:
    int bestClosingTime(string customers) {
        int n = customers.size();

        vector<int> p(n + 1, 0);
        for (int i = 1; i <= n; i++) {
            p[i] = p[i - 1] + (customers[i - 1] == 'N');
        }

        vector<int> s(n + 1, 0);
        for (int i = n - 1; i >= 0; i--) {
            s[i] = s[i + 1] + (customers[i] == 'Y');
        }

        int ans = 0, mn = 1e9;
        for (int i = 0; i <= n; i++) {
            int a = p[i] + s[i];
            if (a < mn) {
                mn = a;
                ans = i;
            }
        }

        return ans;
    }
};
