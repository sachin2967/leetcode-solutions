class Solution {
public:
    int distinctPoints(string s, int k) {
        int n = s.size();
        int x = 0, y = 0;
        vector<int> dx(n+1,0);
        vector<int> dy(n+1,0);
        for(int i=0;i<n;i++){
            if(s[i]== 'U') y++;
            else if(s[i]=='D') y--;
            else if(s[i]=='L') x--;
            else x++;
            dx[i+1] = x;
            dy[i+1] = y;
        }
        set<pair<int,int>> st;
        for(int i = 0;i<=n-k;i++){
            int delx = dx[i+k] - dx[i];
            int dely = dy[i+k] - dy[i];
            int nx = x - delx; int ny = y - dely;
            st.insert({nx,ny});
        }

        return (int)st.size();
    }
};