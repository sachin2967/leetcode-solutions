class Solution:
    def minimumDeletions(self, s: str) -> int:
        """ aabababbaba  => convert to this form a..ab..b"""
        n = len(s)
        pre = [0]*(n+1)
        for i in range(n):
            pre[i+1] = int(s[i]=='b') + pre[i] 
        
        ans = 10**10
        for i in range(n+1):
            ans = min(ans, pre[i] + ((n)-(i+1)+1) - (pre[n] - pre[i]))
        return ans



        