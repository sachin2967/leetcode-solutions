class Solution:
    def atMostNGivenDigitSet(self, digits: List[str], n: int) -> int:
        s = str(n)
        L = len(s)
        
        @cache
        def rec(i, t, z): #index , tight, leading zeros (boolean) => z = 1, means not started, z=0, means started
            if i == L: return int(z==0)
            
            limit = s[i] if t else "9"
            a = 0
           
            if z: a += rec(i+1,0,z) #take nothing (i.e. 0) ==> choice 1
            #another choice
            for v in digits:
                if v <= limit:
                    nt = t and int(v == s[i])
                   
                    a += rec(i+1,nt,0) #start eh no
            return a

        return rec(0,1,1)