class Solution:
    def countArrays(self, dS: list[int]) -> int:
        """ 
        dp logic is correct now, just failing because of langauge now, c++ code pass
        
        """
        n = len(dS)
        mod = 10**9 + 7
        mp = defaultdict(list)

        @cache
        def dss(num):
            s = 0
            while num:
                s += num%10
                num//=10
            return s
            
        for i in range(5001):
            d = dss(i)
            mp[d].append(i)

        # @cache
        # def rec(i,p):
        #     if i == n:
        #         return 1

        #     idx = bisect_left(mp[dS[i]], p)
        #     if idx == len(mp[dS[i]]): return 0
        #     a = 0
        #     for j in range(idx, len(mp[dS[i]])):
        #         a += rec(i+1, mp[dS[i]][j])
        #         a %= mod
        #     return a
        # print(mp)
        prev = [0]*(5001)
       
        for p in mp[dS[n-1]]: 
            prev[p] = 1 
            # print(p, prev[p])
        # print(prev)
        dp = [[0]*(5001) for _ in range(n+1)]
        
        for i in range(n-1,-1,-1):         
            for p in range(5000,-1,-1):
                prev[p] += (prev[p+1] if p + 1 <= 5000 else 0)
                dp[i][p] = prev[p]
                
            temp = [0]*(5001)
            idx = i - 1
            if idx >=0:
                for newp in mp[dS[idx]]:
                    temp[newp] += prev[newp]
                    temp[newp] %= mod
            prev = temp[:]

        return dp[0][dS[0]] % mod
                
        # ans = rec(0,0)
        # rec.cache_clear()
        # return ans%mod
        
        
                
        