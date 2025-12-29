sys.setrecursionlimit(10**7)
class Solution:
    def pyramidTransition(self, bottom: str, allowed: List[str]) -> bool:

        def r2(s,i,t,l):
            if i == len(s) - 1: 
                if len(s) -1  == len(t):
                    l.append(t)

            for a in allowed:
                if s[i:i+2] == a[:2]:
                    r2(s,i+1, t + a[2],l)

        @cache
        def r1(b):
            if len(b) == 0: return True
            l = []  
            r2(b,0,"",l) 
            # print(l)
            bl = False
            for e in l:
                # if len(e)==1: return True
                bl =  bl or r1(e)
            return bl
     
        return r1(bottom)

        