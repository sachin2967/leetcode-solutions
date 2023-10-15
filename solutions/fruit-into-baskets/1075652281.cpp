class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int i=0;
        int j=0;
        int mx=0;
        map<int,int> map;
        while(j<fruits.size()){
            map[fruits[j]]++;
           
           if(map.size()<=2) {mx=max(mx,j-i+1);
            j++;}

            else if(map.size()>2){
                while(map.size()>2){
                    map[fruits[i]]--;
                    if(map[fruits[i]]==0) map.erase(fruits[i]);
                    i++;
                }
                j++;
            }
            
        }

        if(fruits.size()<2) mx=fruits.size();

        return mx;
        
    }
};