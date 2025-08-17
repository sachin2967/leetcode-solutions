class Solution {
public:
    int n;
    vector<int> vis;
    map<string,int> dist;
    bool check(string match, string begin){
        int ct=0;
        for(int i=0;i<begin.size();i++){
            if(match[i] != begin[i]) ct++;
        }
        return ct==1;
    }
    void bfs(string begin, vector<string>& List){
        queue<string> q;
        q.push(begin);
        dist[begin] = 0;
        while(!q.empty()){
            auto p = q.front();
            q.pop();
            for(int i=0;i<n;i++){
                if(!vis[i] and check(p,List[i])){
                    q.push(List[i]);
                    vis[i]=1;
                    dist[List[i]] = dist[p] + 1;
                }
            }
        }
    }
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        n = wordList.size();
        bool eexist= false; //end exist
        for(auto v:wordList){
            if(v == endWord) eexist=true;
        }
        if(!eexist) return 0;
        vis.resize(n);
        bfs(beginWord, wordList);

        if(dist.find(endWord) != dist.end()) return dist[endWord] + 1;
        return 0;
    }
};