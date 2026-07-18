class Solution:
    def minCost(self, source: str, target: str, rules: list[list[str]], costs: list[int]) -> int:
        """ 
        
        200*20 => 4000*5000=> 20*10^6 => 2 * 10^7
        """
        inf = 10**20
        if len(source) != len(target): return -1
        n = len(source); nn = len(rules)

        @cache
        def check(i, j):
            u, v = rules[j]
            m = len(u)
            if i + m  - 1>= n: return False
            for k in range(m):
                if source[i+k] != u[k] and u[k] != "*":
                    return False

            for k in range(m):
                if target[i+k] != v[k]:
                    return False
            return True


            
        @cache
        def rec(i):
            # nonlocal n, nn, inf
            if i >= n:
                return 0

            a = inf
            for j in range(nn):
                u, v = rules[j]
                m = len(u)
                if check(i,j):
                    # print(i,m,source[i:i+m])
                    cc = u.count("*")
                    a = min(a, costs[j] + cc + rec(i+m))
            if source[i] == target[i]:
                a = min(a, rec(i+1))
            return a

        ans = rec(0)
        rec.cache_clear()
        check.cache_clear()
        return ans if ans != inf else -1
        
            
        