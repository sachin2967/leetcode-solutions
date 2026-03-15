class Solution:
    def countFancy(self, l: int, r: int) -> int:
        """ 
        this is digit dp, if i first form no and then check??
        150 * 15 * 2 * 10 * 2
        monotonic => can that be counted seperately?? maybe
        """
        l = str(l); r = str(r); a = len(l); b = len(r)
        for _ in range(b-a): l = '0' + l
    
        def check(num):
            s = str(num); m = len(s)
            if m == 2:
                return s[0] != s[1] 
            for i in range(2,m):
                if (int(s[i])-int(s[i-1])) * (int(s[i-1])-int(s[i-2])) <=0: return False
            return True
                
        @cache
        def rec(i, lo, hi,sm):
            if i == b:
                # print(i, lo, hi,sm)
                return int(check(sm))

            llo = int(l[i]) if lo else 0
            lhi = int(r[i]) if hi else 9
            a = 0
            for j in range(llo, lhi + 1):
                nlo = lo & (1 if j == int(l[i]) else 0)
                nhi = hi & (1 if j == int(r[i]) else 0)
                a += rec(i+1,nlo, nhi, sm + j)          
            return a
      
        @cache
        def reci(i, lo, hi, prev,f, s): #flag and s => sum of string being formed being formed
            if i == b:
                # print(s)
                return f != 0 and (not check(s))
                
            llo = int(l[i]) if lo else 0
            lhi = int(r[i]) if hi else 9
            a = 0
            for j in range(llo, lhi + 1):
                if f == 1 and j <=prev: continue
                nlo = lo & (1 if j == int(l[i]) else 0)
                nhi = hi & (1 if j == int(r[i]) else 0)
                nf = 1
                if f == 0 and j == 0: nf = 0
                a += reci(i+1, nlo, nhi, -1 if nf == 0 else j, nf, s + j)
            return a

        @cache
        def recd(i, lo, hi, prev,f, s):
            if i == b:
                # print(s)
                return f != 0 and not check(s)
                
            llo = int(l[i]) if lo else 0
            lhi = int(r[i]) if hi else 9
            a = 0
            for j in range(llo, lhi + 1):
                if f == 1 and j >=prev: continue
                nlo = lo & (1 if j == int(l[i]) else 0)
                nhi = hi & (1 if j == int(r[i]) else 0)
                nf = 1
                if f == 0 and j == 0: nf = 0
                a += recd(i+1, nlo, nhi, -1 if nf == 0 else j, nf, s + j)
            return a

        ans = rec(0,1,1,0) + reci(0,1,1,-1,0,0) + recd(0,1,1,-1,0,0) 
        # print(rec(0,1,1,0), reci(0,1,1,-1,0,"") , recd(0,1,1,-1,0,"") )
        return ans 



        
        
                
                
            
        