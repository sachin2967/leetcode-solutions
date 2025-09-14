class Solution {
public:
    string toLower(string s){
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        return s;
    }
    bool check(char c){
        vector<char> vow = {'a','e','i','o','u'};
        if(find(vow.begin(),vow.end(),c)==vow.end()) return false;//not vowel    
        return true;
    }
    vector<string> spellchecker(vector<string>& wordlist, vector<string>& queries) {
        vector<string> ans(queries.size(),"");
        map<string,int> m1; //this will tell if given word is direct match or not
        
        for(auto w:wordlist) m1[w]++;
        //exactly match
        for(int i=0;i<queries.size();i++){
           string q = queries[i];
                if(m1[q]>0){  
                    ans[i] = q;
                }    
        }

        map<string,string> m2; //for lower case version of word, stores first word occ in list 
        for(auto w:wordlist){
            string wl = toLower(w); //lower
            if(m2[wl]==""){//no previous string stored
                m2[wl] = w;
            }
        }
        
        //matches with capitilization
        for(int i=0;i<queries.size();i++){
            string q = queries[i];
           if(ans[i]=="" and m2[toLower(q)]!=""){
              ans[i] = m2[toLower(q)];
            }
        }


        map<string,string> m3; //remove vowels
        for(auto w:wordlist){
           string s = "";
           for(auto v:w){
            if(!check(tolower(v))) s+=tolower(v);
            else s+= '*';
           }
           if(m3[s]==""){
             m3[s] = w;
           }
        }

         //vowel error
        for(int i=0;i<queries.size();i++){
            string q = queries[i];
            string s = "";
           for(auto v:q){
            if(!check(tolower(v))) s+=tolower(v);
            else s+= '*';
           }

            if(ans[i]=="" and m3[s]!=""){
                ans[i] =  m3[s];
            }
        }

        return ans;
    }
};