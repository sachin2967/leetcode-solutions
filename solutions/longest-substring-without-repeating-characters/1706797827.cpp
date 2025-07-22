class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        if(n==0) return 0;
        int head=-1,tail=0;
        int ans=1;
       unordered_set<char> st;
        while(tail<n){
            while(head+1<n and st.find(s[head+1])==st.end()){
                st.insert(s[head+1]);
                head++;
                ans=max(ans,head-tail+1);
            }

            if(head>=tail){
                st.erase(s[tail]);
                tail++; 
            }else{
                tail++;
                head=tail-1;
                st.clear();
            }


           
        }

        return ans;
        
    }
};