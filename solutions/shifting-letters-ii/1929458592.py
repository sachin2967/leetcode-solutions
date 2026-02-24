class Solution:
    def shiftingLetters(self, s: str, shifts: List[List[int]]) -> str:
        """ 
        a b ........ z
        0 1          25
        
        """
        n = len(s)
        p = [0]*(n+1)
        for st,en,d in shifts:
            p[st] += 1 if d == 1 else -1
            p[en+1] += -1 if d == 1 else 1
        for i in range(n):
            p[i+1] += p[i]
        # print(p)
        ans = ""
        for i in range(n):
            ans += chr(ord('a') + ((ord(s[i]) - ord('a')) + (p[i]+26)%26)%26)
        return ans


        