class Solution {
public:
    bool reorderedPowerOf2(int n) {
     //not optimised
      int temp = n;
      vector<int> dig;
      while(temp){
        int r = temp%10;
        dig.push_back(r);
        temp/=10;
      }
      sort(dig.begin(),dig.end());
      do{
        if(dig[0]==0) continue;
        int num = 0;
        for(auto v:dig) num = num*10 + v;
        if((num&(num-1))==0) return true;
      }while(next_permutation(dig.begin(),dig.end()));
      return false;
    }
};