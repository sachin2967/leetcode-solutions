class Solution:
    def countPalindromicSubsequence(self, s: str) -> int:
        n = len(s)
        i , j = 0 , n - 1
        pre, suf= {}, {}
        for i in range(n):
            if s[i] not in pre:
                pre[s[i]] = i
        
        for i in range(n-1,-1,-1):
            if s[i] not in suf:
                suf[s[i]] = i

        st = set()
        for i in range(0,26):
            c = chr(ord('a') + i)
            for j in range(n):
               if c in pre and c in suf and pre[c] < j < suf[c]: st.add((c,s[j],c))

        return len(st)
        

        

            


        