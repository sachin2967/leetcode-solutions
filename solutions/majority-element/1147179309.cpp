class Solution {
public:
    int majorityElement(vector<int>& v) {
        int n = v.size();
        int cnt = 0; // count
        int el;      // Element

        // applying the algorithm:
        for (int i = 0; i < n; i++) {
            if (cnt == 0) {
                cnt = 1;
                el = v[i];
            } else if (el == v[i])
                cnt++;
            else
                cnt--;
        }
        return el;
    }
};