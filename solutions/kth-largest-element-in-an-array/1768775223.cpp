class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int> pq; //default max
        for(auto v:nums) pq.push(v);
        k--; //remove top (k-1 ) elems from pq
        while(k){
            pq.pop();k--;
        }
        return pq.top();    
    }
};