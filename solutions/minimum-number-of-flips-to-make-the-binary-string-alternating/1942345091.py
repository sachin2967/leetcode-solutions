class Solution:
    def minFlips(self, s: str) -> int:
        """ 
        type 1 can be applied any no of time, but it can never flip bits, 
        it can just seperate two same bits at start and end, so that they dont require flipping only in case of odd length string, 
        but others still needs to be flipped. eg: 001 => 010

        so if length is even just return min of 2 choice paths,
        if odd, then check where at simulatnous positions they are same,
        
        
        """

        """ 
        "01011010101100  01010   0101010101"
                          
        """
        n = len(s)
        pre = [0]*n; suf = [0]*n
        for i in range(n):
            pre[i] += (int(s[i]) == i%2) + (pre[i-1] if i-1>=0 else 0) 
        for i in range(n-1,-1,-1):
            suf[i] += (int(s[i]) == i%2) + (suf[i+1] if i+1<n else 0)
        # print(pre, suf)
        if n%2==0: return min(pre[-1], n - pre[-1])
        else:
            ans = 10**10
            for i in range(n-1):
                if s[i] == s[i+1]:
                    a = i+1; b = n - a; 
                    l = pre[i]; r = suf[i+1]
                    # print(a, b, l ,r )
                    # print(": ", l +  b - r, a - l + b, r + l, a - l + b - r )
                    ans = min(ans, l +  b - r, a - l + r, r + l, a - l + b - r)         
            return min(ans, pre[-1], n - pre[-1])