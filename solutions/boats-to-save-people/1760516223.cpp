class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n = people.size();
        sort(people.begin(),people.end());
        int l = 0; int r = n-1;
        int ans = 0;
        // we have to send all people, and atmost 2 at a time, so we will try to sent lightest person with heaviest ==> greedy choice
        while(l<=r){
            if(l==r) {ans++; l++; r--;}
            else if(people[l] + people[r] <=limit){
                ans++; //one boat for both
                l++;r--;
            }else{
                ans++; //one boat just for heaviest person. 
                r--; 
            }
        }
        return ans;
        
    }
};