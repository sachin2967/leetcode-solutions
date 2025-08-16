class Solution {
public:
    #define F first
    #define S second
    using state = pair<int,int>;
    int m,n;
    int org;

    vector<state> nbr(state node, vector<vector<int>>& image){
        vector<state> temp;
        int dx[] = {-1,1,0,0};
        int dy[] = {0,0,-1,1};
        for(int i=0;i<4;i++){
            int x = node.F + dx[i];
            int y = node.S + dy[i];

            if(x>=0 and x<m and y>=0 and y<n and image[x][y]==org ) temp.push_back({x,y});
        }
        return temp;
    }

    void dfs(state s, int color,vector<vector<int>>& image ){
        image[s.F][s.S] = color;
        for(auto neg:nbr(s,image)){
            dfs(neg, color, image);
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        m= image.size(); n= image[0].size();
        org = image[sr][sc];
        if(org == color) return image;
        dfs({sr,sc}, color, image);
        return image;
    }
};