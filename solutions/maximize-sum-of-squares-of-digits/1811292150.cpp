class Solution {
public:
    string maxSumOfSquares(int number, int sum) {
        string ans = "";
        int i = 9;
        while(sum){
            int num = sum/i;
            sum -= num*i;
            if(num){
                while(num--) ans+= i + '0';
            }
            i--;   
        }
        if(ans.size()>number) return "";
        int rem = number - ans.size();
        for(int i = 0;i<rem;i++) ans += '0';
        return ans;   
    }
};