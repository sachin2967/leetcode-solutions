class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        int n = asteroids.size();
        stack<int> st;
        for(auto v:asteroids){
            bool brkd = false; //tells if block is borken or still exists
            if(!st.empty() and 1LL*st.top()*v<0 and v<0){
                //collision
                while(!st.empty() and 1LL*st.top()*v<0 and v<0){
                   if(abs(st.top())>abs(v)) {brkd = true;break;}
                   else{
                    if(abs(st.top()) == abs(v)) {
                        st.pop();brkd = true;break;

                    }else{
                        st.pop();
                    }
                   } 
                }
               
            }

            if(!brkd) st.push(v);
           
        
        }

        vector<int> ans;
        while(!st.empty()){
            ans.push_back(st.top()); st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
        
    }
};