class Solution {

    bool isLowest(long long target, vector<long long>& stations, int r, int k) {

        int n = stations.size();
        long long curr = 0;

        vector<long long> pre(n);

        for(int i = 0; i < n; ++i) {
            
            curr += pre[i];

            if(stations[i] + curr >= target) {

            }
            else {

                long long diff = target - (stations[i] + curr);

                if(k - diff < 0) {

                    return false;
                }

                curr += diff;
                k -= diff;

                if(i + 2 * r + 1 < n) {

                    pre[i + 2 * r + 1] -= diff;
                }

            }
        }

        return true;

    }

public:
    long long maxPower(vector<int>& stations, int r, int k) {
        
        int n = stations.size();

        long long low = 0, high = 1e14;

        vector<long long> pre(n);

        for(int i = 0; i < n; ++i) {

            pre[max(0, i - r)] += stations[i];

            if(i + r + 1 < n) {

                pre[i + r + 1] -= stations[i];
            }
        }

        long long curr = 0;

        for(int i = 0; i < n; ++i ) {

            curr += pre[i];
            pre[i] = curr;
        }

        while(low <= high) {

            long long mid = low + (high - low) / 2;

            if(isLowest(mid, pre, r, k)) {

                low = mid + 1;
            }
            else {

                high = mid - 1;
            }
        }

        return high;
    }
};