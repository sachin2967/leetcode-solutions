#include <string>
#include <vector>
#include <queue>
#include <unordered_set>
#include <map>

using namespace std;

class Solution {
public:
    // This map stores the distance as per your template.
    map<string, int> dist;

    // The main function sets up the data and calls bfs.
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        // Convert the list to a hash set for fast lookups.
        unordered_set<string> wordSet(wordList.begin(), wordList.end());

        // An important check: if the endWord isn't in the list, it's impossible.
        if (!wordSet.count(endWord)) {
            return 0;
        }
        
        // The dist map is a member, so clear it for each new run.
        dist.clear();

        bfs(beginWord, wordSet);

        // Your original result logic is correct.
        if (dist.count(endWord)) {
            return dist[endWord] + 1;
        }

        return 0;
    }

private:
    // --- NEW HELPER FUNCTION FOR NEIGHBORS ---
    // This function finds all valid one-letter-away neighbors for a given word.
    vector<string> getNeighbors(const string& word, const unordered_set<string>& wordSet) {
        vector<string> neighbors;
        string temp = word;

        for (int i = 0; i < temp.length(); ++i) {
            char originalChar = temp[i];
            for (char c = 'a'; c <= 'z'; ++c) {
                temp[i] = c;

                // If the generated word is in our set of valid words...
                if (wordSet.count(temp)) {
                    neighbors.push_back(temp);
                }
            }
            temp[i] = originalChar; // Backtrack to the original word
        }
        return neighbors;
    }

    // The BFS function is now cleaner.
    void bfs(string beginWord, unordered_set<string>& wordSet) {
        queue<string> q;
        q.push(beginWord);
        dist[beginWord] = 0;

        // Erase beginWord so we don't process it again.
        wordSet.erase(beginWord);

        while (!q.empty()) {
            string word = q.front();
            q.pop();

            // Call the helper function to get neighbors.
            vector<string> neighbors = getNeighbors(word, wordSet);

            for (const string& neighbor : neighbors) {
                q.push(neighbor);
                dist[neighbor] = dist[word] + 1;
                
                // Mark as visited by removing it from the set.
                wordSet.erase(neighbor);
            }
        }
    }
};