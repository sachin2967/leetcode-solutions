import heapq
class Solution:
    def minimumCost(self, source: str, target: str, original: List[str], changed: List[str], cost: List[int]) -> int:
        """ from original to changed, build a graph => same code as 2976, just few more additions"""
        n = len(source); m = len(cost); inf = 10**20
        g = defaultdict(list)
        for i in range(m):
            g[original[i]].append((changed[i],cost[i]))
        
        @cache
        def dijk(sc,t):
            dist = defaultdict(lambda : inf)
            h = []
            heapq.heappush(h,(0, sc))
            dist[sc] = 0
            while h:
                d,node = heapq.heappop(h)
                if dist[node] < d: continue
                if node == t: return d
                for v,w in g[node]:
                    if dist[v] > dist[node] + w:
                        dist[v] = dist[node] + w
                        heapq.heappush(h,(dist[v],v))
            
            return inf
        
        @cache
        def rec(i):
            if i > n: return inf
            if i == n: return 0
            a = inf
            for k in range(m):
                l = len(original[k])
                if i + l-1 < n:
                    if source[i:i+l] == original[k]:
                        # print(source[i:i+l] , original[k])
                        a = min(a, dijk(original[k], target[i:i+l]) + rec(i+l))
                        # print("Dij ", dijk(original[k], target[i:i+l]) )
            if source[i] == target[i]:
                a = min(a, rec(i+1))
            return a
        
        ans = rec(0)
        rec.cache_clear()
        return ans if ans != inf else -1




            
        

        