#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int r, c;
    vector<vector<int>> cells;

    void dfs(int si, int sj, vector<vector<int>>& vis, vector<vector<int>>& g) {
        vis[si][sj] = 1;
        int dx[4] = {1, 0, -1, 0};
        int dy[4] = {0, 1, 0, -1};

        for (int k = 0; k < 4; k++) {
            int i = si + dx[k];
            int j = sj + dy[k];
            if (i >= 0 && i < r && j >= 0 && j < c &&
                g[i][j] == 0 && !vis[i][j]) {
                dfs(i, j, vis, g);
            }
        }
    }

    bool check(int mid) {
        vector<vector<int>> g(r, vector<int>(c, 0));
        for (int i = 0; i < mid; i++) {
            int x = cells[i][0] - 1;
            int y = cells[i][1] - 1;
            g[x][y] = 1;
        }

        vector<vector<int>> vis(r, vector<int>(c, 0));

        for (int j = 0; j < c; j++) {
            if (!vis[0][j] && g[0][j] == 0) {
                dfs(0, j, vis, g);
            }
        }

        for (int j = 0; j < c; j++) {
            if (vis[r - 1][j]) return true;
        }
        return false;
    }

    int latestDayToCross(int row, int col, vector<vector<int>>& cellsInput) {
        r = row;
        c = col;
        cells = cellsInput;

        int lo = 1, hi = cells.size();
        int ans = 0;

        while (lo <= hi) {
            int mid = (lo + hi) / 2;
            if (check(mid)) {
                ans = mid;
                lo = mid + 1;
            } else {
                hi = mid - 1;
            }
        }
        return ans;
    }
};
