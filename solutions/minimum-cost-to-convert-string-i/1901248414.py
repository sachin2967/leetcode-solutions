import heapq
class Solution:
    def minimumCost(self, source: str, target: str, original: List[str], changed: List[str], cost: List[int]) -> int:
        """ from original to changed, build a graph"""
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
        ans = 0
        for i in range(n):
            a = dijk(source[i], target[i])
            if a == inf: return -1
            ans += a
        return ans


            
        

        