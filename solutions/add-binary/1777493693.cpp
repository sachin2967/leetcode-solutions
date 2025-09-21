class Solution {
public:
    string addBinary(string a, string b) {
      int n=a.size(); int m = b.size();
      string ans;
      int i = n-1; int j = m-1; int t = 0; //to add
      while(i>=0 and j>=0){
        int x = (int)(a[i] - '0') + (int)(b[j] - '0') + t;
        ans.push_back(x%2 ? '1':'0');
        t = x/2;i--;j--;
      }
      while(i>=0){
        int x = (int)(a[i] - '0') + t;
        ans.push_back(x%2 ? '1':'0');
        t = x/2;i--;
      }
       while(j>=0){
        int x = (int)(b[j] - '0') + t;
        ans.push_back(x%2 ? '1':'0');
        t = x/2;j--;
      }

      if(t) ans = ans + '1';
      reverse(ans.begin(),ans.end());
      return ans;
    }
};