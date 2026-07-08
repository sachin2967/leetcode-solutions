class Solution:
    def sumAndMultiply(self, s: str, qu: List[List[int]]) -> List[int]:
        """ 
        for sum of digits we can use prefix sum
        and numbers can be broken in powers of 10, and similar way a prefix sum can be computed

        Now to form the digit, 
            a0*10^0 + a1*10^1 + a2*10^2 + a3*10^3 + ......+  an-1*10^n
            [l,r] ---> i need: al*10^0 + a(l+1)*10^1 + a(l+2)*10^2 + ......... + a(r-1)*10^(r-l) + ar*10^(r-l+1)


        """
        m = len(s)
        pd = [0]*(m+1) #prefix sum for digits
        pwd = [0] * (m+1) #power of 10 to divide with
        dig = [0] * (m+1) 
        mod = 10**9 + 7
        cnt10 = 1 # counter for denoting power of 10
        
        for i in range(m-1, -1, -1):
            v = int(s[i])
            if v: 
                dig[m-i] = (dig[m-i-1] + v * (cnt10) ) % mod
                cnt10 *= 10
                cnt10 %= mod
            else:
                dig[m-i] = dig[m-i-1] % mod
            pd[m-i] = pd[m-i-1] + int(s[m-i-1])

        ct = 0
        for i in range(m-1, -1, -1):
            if int(s[i]) != 0: ct += 1
            pwd[i] = ct    
        dig = dig[::-1]
        pwr = [1] * (m+1)
        pwr[0] = (10 ** pwd[0]) % mod
      
        for i in range(1,m+1):
            if abs(pwd[i-1] - pwd[i]) <= 1:
                if pwd[i-1] == pwd[i]:
                    pwr[i] = pwr[i-1]
                elif pwd[i] == pwd[i-1] + 1:
                    pwr[i] = pwr[i-1]*10
                elif pwd[i] == pwd[i-1] - 1:
                    pwr[i] = pwr[i-1] * pow(10,-1,mod)
                
                pwr[i] %= mod

        # print(pd)
        # print(pwd)
        # print(dig)
        ans = []
        for l, r in qu:
            sm = pd[r+1] - pd[l]
            tx = dig[l] - dig[r+1] 
            # print("tx is ",tx)
            # print("sum is ", sm)
            # x = int(tx // 10 ** (pwd[l] - pwd[r+1]))
           
           
            x = tx *  pow(pwr[r+1], -1, mod)
            # print("x is ",x)
            a = x * sm
            a %= mod
            ans.append(a)
        return ans





        