def cnt(n):
    s = str(n)
    L = len(s)
    if L <=2: return 0

    @cache
    def rec(i,t,ct,p,pp):
        if i==L: return ct

        limit = int(s[i]) if t else 9
        a = 0
        #took help of gemini
        for j in range(limit+1):
            nt = t and int(j==limit)
            new_p = -1 if (p == -1 and j == 0) else j
            new_pp = -1 if (p == -1) else p
            is_wave = int(pp != -1 and (p - pp) * (p - j) > 0)
            a += rec(i+1, nt, ct + is_wave , new_p,new_pp)
        return a
    return rec(0,1,0,-1,-1) 

class Solution:
    def totalWaviness(self, num1: int, num2: int) -> int:  
        return cnt(num2) - cnt(num1-1)
                
                
                
        