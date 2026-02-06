class Solution:
    def minimumDeletions(self, s: str) -> int:
        """ aabababbaba  => convert to this form a..ab..b"""
        n = len(s)
        pre  = [0]*(n+1); suf = [0]*(n+1)
        for i in range(n):
            pre[i+1] = int(s[i]=='a') + pre[i]
        for i in range(n-1,-1,-1):
            suf[i] = int(s[i] == 'b') + suf[i+1]
        # print(pre)
        # print(suf)
        ans = 10**10
        for i in range(n+1):
            # print(i, (i) - pre[i] , (n - i) - suf[i] )
            ans = min(ans, (i) - pre[i] + (n - i) - suf[i])
        return ans

        