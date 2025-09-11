class Solution {
public:
    bool check(char c){
        vector<char> vov = {'a','e','i','o','u','A','E','I','O','U'};
        if(find(vov.begin(),vov.end(),c)!=vov.end()) return true;
        return false;
    }
    string sortVowels(string s) {
        priority_queue<pair<int,char>> pq;
        for(auto v:s){
            if(check(v)){
                pq.push({-(v-'A'),v});
            }
        }

        for(int i=0;i<s.size();i++){
            if(check(s[i])){
               auto p = pq.top();
               pq.pop();
               s[i] = p.second;
            }
        }
        return s;  
    }
};