class Solution {
public:
    unordered_map<string, int> dist;

    vector<string> nbrs(string& word, unordered_set<string>& wordSet) {
        vector<string> neighbors;
        string temp = word;
        for (int i = 0; i < temp.length(); ++i) {
            char originalChar = temp[i];
            for (char c = 'a'; c <= 'z'; ++c) {
                temp[i] = c;
                if (wordSet.count(temp)) {
                    neighbors.push_back(temp);
                }
            }
            temp[i] = originalChar;
        }
        return neighbors;
    }

    void bfs(string begin, unordered_set<string>& wordSet) {
        queue<string> q;
        q.push(begin);
        dist[begin] = 0;

        // FIX 1: Erase beginWord initially to prevent cycles.
        wordSet.erase(begin);

        while (!q.empty()) {
            auto p = q.front();
            q.pop();

            // Your neighbor finding and processing logic is correct.
            // The nbrs function will only find words still in the set.
            for (auto& neg : nbrs(p, wordSet)) {
                dist[neg] = dist[p] + 1;
                q.push(neg);
            }
            
            // This is a subtle but important optimization. We erase the words *after*
            // the loop to avoid modifying the set while nbrs() might conceptually
            // be using it. In C++, this works because nbrs() returns a copy,
            // but it's cleaner to separate finding from modifying.
             for (auto& neg : nbrs(p, wordSet)) {
                 wordSet.erase(neg);
             }
        }
    }

    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> wordSet(wordList.begin(), wordList.end());

        // FIX 2: Check if a solution is possible before starting.
        if (wordSet.find(endWord) == wordSet.end()) {
            return 0;
        }

        // FIX 3: Clear state from any previous runs.
        dist.clear();

        bfs(beginWord, wordSet);
        if (dist.find(endWord) != dist.end()) return dist[endWord] + 1;
        return 0;
    }
};