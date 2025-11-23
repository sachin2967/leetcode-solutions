class Solution:
    def totalWaviness(self, num1: int, num2: int) -> int:
        def f(n):
            d = []
            while n:
                d.append(n%10)
                n //=10
            if len(d)<3: return 0
            w = 0
            for i in range(1,len(d)-1):
                if (d[i]-d[i-1])*(d[i]-d[i+1]) > 0 : w +=1
            return w

        ans = 0
        for i in range(num1,num2+1): 
            ans += f(i)
        return ans
                
                
                
        