class Solution {
public:

    string smallest(const string &s, int step) {
        string best = s;
        string tmp = s;
        int n = s.size();

        if (n == 0) return s;

        for (int i = 1; i <= n; i++) {

            int new_first_idx = (step * i) % n;

            if (new_first_idx == 0) break;

            bool skip = false;
            for (int j = 0; j < n; j++) {
                char c = s[(new_first_idx + j) % n];
                if (c > best[j]) {
                    skip = true;
                    break;
                } else if (c < best[j]) {
                    break; 
                }
            }
            if (skip) continue;

            best = s.substr(new_first_idx) + s.substr(0, new_first_idx);
        }

        return best;
    }

    int minDigit(const string &s) {
        int m = 9;
        for (char c : s) {
            int d = c - '0';
            if (d < m) m = d;
        }
        return m;
    }

    void updateVariant(set<string> &variants, string &candidate, int a, int &minMinDigit) {
        int minDigitInCandidate = 9;

        for (char &ch : candidate) {
            int x = (ch - '0' + a) % 10;
            ch = '0' + x;
            if (x < minDigitInCandidate) minDigitInCandidate = x;
        }

        if (minDigitInCandidate == minMinDigit) {
            variants.insert(candidate);
        } else if (minDigitInCandidate < minMinDigit) {
            variants.clear();
            variants.insert(candidate);
            minMinDigit = minDigitInCandidate;
        }
    }

    string findLexSmallestString(string s, int a, int b) {
        string s1, s2;
        for (int i = 0; i < (int)s.size(); i++) {
            if (i % 2 == 0) s1 += s[i];
            else s2 += s[i];
        }

        set<string> s1_variants, s2_variants;

        int minMinStr1 = (b % 2) ? minDigit(s1) : 9; 
        int minMinStr2 = minDigit(s2); 

        s2_variants.insert(s2);
        s1_variants.insert(s1);

        for (int k = 0; k < 10; k++) {
            updateVariant(s2_variants, s2, a, minMinStr2);
            if (b % 2) {
                updateVariant(s1_variants, s1, a, minMinStr1);
            }
        }

        string res = s;

        for (const auto &x1 : s1_variants) {
            for (const auto &x2 : s2_variants) {
                string s_tmp;
                for (size_t i = 0; i < x1.size(); i++) {
                    s_tmp += x1[i];
                    s_tmp += x2[i];
                }
                s_tmp = smallest(s_tmp, b);
                if(s_tmp < res)
                    res = s_tmp;
            }
        }

        return res;

    }
};