class Solution {
public:
    vector<long long> findXSum(vector<int>& nums, int k, int x) {
        int n = nums.size();
        // maintain 2 sets, one for storing top X
        //  other for storing remaining elem
        vector<long long> ans;
        unordered_map<int, int> mp;
        set<pair<int, int>> st1; // this will store rem {freq, elem}
        set<pair<int, int>> st2; // this will store top X{freq, elem}
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            // insert element
            auto it1 = st2.find({mp[nums[i]], nums[i]});
            auto ie = make_pair(mp[nums[i]] + 1, nums[i]); // element to insert
            if (it1 != st2.end()) {
                st2.erase(it1);
                st2.insert(ie);
                sum += nums[i];
            } else {
                // st2 size is less than x, insert
                if (st2.size() < x) {
                    st2.insert(ie);
                    sum += nums[i];
                } else {
                    // insert in st1
                    auto it2 = st1.find({mp[nums[i]], nums[i]});
                    if (it2 != st1.end()) {
                        st1.erase(it2);
                        st1.insert(ie);
                    } else
                        st1.insert(ie);
                }
            }
            mp[nums[i]]++;

            // after inserting logic to balance => balance for top x freq
            while (!st1.empty() and !st2.empty() and *st1.rbegin() > *st2.begin()) {
                auto e1 = *st1.rbegin();
                auto e2 = *st2.begin();
                sum -= 1LL*(e2.first) * (e2.second);
                sum += 1LL*(e1.first) * (e1.second);
                st2.insert(e1);
                st1.insert(e2);
                st1.erase(e1);
                st2.erase(e2);
            }
            // balance such that x elems are there in st2
            while(!st1.empty() and st2.size()<x){
                auto e1 = *st1.rbegin();
                sum += 1LL*(e1.first) * (e1.second);
                st2.insert(e1);
                st1.erase(e1);
            }

            // logic to remove from window
            if (i >= k) {
                auto er = make_pair(mp[nums[i - k]],nums[i - k]); // element to remove
                auto it3 = st2.find(er);
                if (it3 != st2.end()) { //element exits in st2
                    st2.erase(it3);
                    mp[nums[i-k]]--;
                    int f = mp[nums[i-k]];
                    if(f>0){
                        st2.insert({f,nums[i-k]});
                    }
                    sum -= nums[i-k];
                } else {
                        // doesnt exist in st2, so remove from st1
                        auto it4 = st1.find(er);
                        if (it4 != st1.end()) {
                            st1.erase(it4);
                            mp[nums[i-k]]--;
                            int f = mp[nums[i-k]];
                            if(f>0){
                            st1.insert({f,nums[i-k]});
                            }
                        }
                }
            }

            // after removing logic to balance
            while (!st1.empty() and !st2.empty() and *st1.rbegin() > *st2.begin()) {
                auto e1 = *st1.rbegin();
                auto e2 = *st2.begin();
                sum -= 1LL*(e2.first) * (e2.second);
                sum += 1LL*(e1.first) * (e1.second);
                st2.insert(e1);
                st1.insert(e2);
                st1.erase(e1);
                st2.erase(e2);
            }

            // balance such that x elems are there in st2
            while(!st1.empty() and st2.size()<x){
                auto e1 = *st1.rbegin();
                sum += 1LL*(e1.first) * (e1.second);
                st2.insert(e1);
                st1.erase(e1);
            }

            // for(auto v:st2){
            //     cout<<v.second<<" "<<v.first<<endl;
            // }
            // cout<<endl;

            // insert in ans;
            if (i >= k - 1) ans.push_back(sum);
        }

        return ans;
    }
};