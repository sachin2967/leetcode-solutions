class Solution {
public:
    int search(vector<int>& arr, int target) {
        int n = arr.size();
        int lo = 0, hi = n - 1;
        int pivot = 0;

        // Step 1: Find pivot (index of smallest element), handling duplicates
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;

            if (arr[mid] < arr[hi]) {
                hi = mid;
            } else if (arr[mid] > arr[hi]) {
                lo = mid + 1;
            } else {
                // when arr[mid] == arr[hi], we can't be sure, reduce search space
                hi--;
            }
        }

        pivot = lo;

        // Step 2: Binary search in the correct half
        int ans = -1;
        if (target >= arr[pivot] && target <= arr[n - 1]) {
            auto it = lower_bound(arr.begin() + pivot, arr.end(), target);
            if (it != arr.end() && *it == target) ans = it - arr.begin();
        } else {
            auto it = lower_bound(arr.begin(), arr.begin() + pivot, target);
            if (it != arr.begin() + pivot && *it == target) ans = it - arr.begin();
        }

        return ans;
    }
};
