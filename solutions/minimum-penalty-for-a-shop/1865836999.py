class Solution:
    def bestClosingTime(self, customers: str) -> int:
        n = len(customers)
        p = [0]*(n+1)
        for i in range(1,n+1):
            p[i] += p[i-1] + int(customers[i-1] == 'N')
       
        s = [0]*(n+1)
        for i in range(n-1,-1,-1):
            s[i] += s[i+1] + int(customers[i] == 'Y') 
      

        ans,mn = 0,1e9
        for i in range(n+1):
            a = p[i] + s[i]
            if a < mn:
                ans = i
                mn = a
        
        return ans

        