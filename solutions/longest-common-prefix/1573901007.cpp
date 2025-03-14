class Solution {
public:
    int mn = 1e9;  // Initializing mn to a large value

    int rec(int i, vector<string>& strs) {
        if (i >= mn) return 0;

        int n = strs.size();
        bool alleq = true;

        // Check if all strings have the same character at index i
        for (int j = 0; j < n - 1; j++) {
            if (strs[j][i] != strs[j + 1][i]) {
                alleq = false;
                break;
            }
        }

        // If all characters at position i are equal, move to the next index
        if (alleq) return 1 + rec(i + 1, strs);
        else return 0;
    }

    string longestCommonPrefix(vector<string>& strs) {
        // Find the minimum length of all strings in the array
        for (int i = 0; i < strs.size(); i++) {
            mn = min((size_t)mn, strs[i].size());  // Cast mn to size_t
        }

        int ct = rec(0, strs);  // The count of common characters

        // Construct the longest common prefix
        return strs[0].substr(0, ct);
    }
};
