class Solution {
public:
    int compareVersion(string version1, string version2) {
        //just bruteforcing
        vector<int> v1,v2;
        string temp="";
        for(auto v:version1){
            if(v=='.'){
                v1.push_back(stoi(temp));
                temp="";
            }else{
                temp+=v;
            }
        }
        v1.push_back(stoi(temp));
        temp="";
        for(auto v:version2){
            if(v=='.'){
                v2.push_back(stoi(temp));
                temp="";
            }else{
                temp+=v;
            }
        }
        v2.push_back(stoi(temp));
        while(v1.size()!=v2.size()){ //make sizes equal for comparation
            if(v1.size()<v2.size()) v1.push_back(0);
            else v2.push_back(0);
        }
        for(int i=0;i<v1.size();i++){
            if(v1[i]>v2[i]) return 1;
            else if(v1[i]<v2[i]) return -1;
            else continue;
        }

        return 0;
    }
};