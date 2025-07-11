class Solution {
public:
    int countLessEqual(const vector<int>& a, double val) {
        return upper_bound(a.begin(), a.end(), val) - a.begin();
    }

    double kthSmallest(const vector<int>& a, const vector<int>& b, int k) {
        double lo = min(a.empty() ? b[0] : a[0], b.empty() ? a[0] : b[0]);
        double hi = max(a.empty() ? b.back() : a.back(), b.empty() ? a.back() : b.back());

        while (hi - lo > 1e-6) {  // Use small epsilon for double precision
            double mid = (lo + hi) / 2.0;
            int count = countLessEqual(a, mid) + countLessEqual(b, mid);
            if (count < k)
                lo = mid;
            else
                hi = mid;
        }
        return (lo + hi) / 2.0;
    }

    double findMedianSortedArrays(vector<int>& a, vector<int>& b) {
        int total = a.size() + b.size();
        if (total % 2 == 1) {
            return kthSmallest(a, b, (total + 1) / 2);
        } else {
            double left = kthSmallest(a, b, total / 2);
            double right = kthSmallest(a, b, total / 2 + 1);
            return (left + right) / 2.0;
        }
    }
};
