import heapq
class Solution:
    def minimumCost(self, source: str, target: str, original: List[str], changed: List[str], cost: List[int]) -> int:
        """ 
        m2: floyd warshal,  m1 was dijkstra + memo
        from original to changed, build a graph"""
        n = len(source); m = len(cost); inf = 10**20
        # g = defaultdict(list)
        # for i in range(m):
        #     g[original[i]].append((changed[i],cost[i]))
        
        # @cache
        # def dijk(sc,t):
            
        #     h = []
        #     heapq.heappush(h,(0, sc))
        #     dist[sc] = 0
        #     while h:
        #         d,node = heapq.heappop(h)
        #         if dist[node] < d: continue
        #         if node == t: return d
        #         for v,w in g[node]:
        #             if dist[v] > dist[node] + w:
        #                 dist[v] = dist[node] + w
        #                 heapq.heappush(h,(dist[v],v))
            
        #     return inf
        dist = defaultdict(lambda : inf)
        for i in range(m):
                dist[(ord(original[i])-ord('a'), ord(changed[i])-ord('a'))] = min(dist[(ord(original[i])-ord('a'), ord(changed[i])-ord('a'))], cost[i])
            
        for i in range(26): dist[(i,i)] = 0
        for k in range(26):
            for i in range(26):
                for j in range(26):
                    dist[(i, j)] = min(dist[(i,j)], dist[(i,k)] + dist[(k,j)])
        ans = 0
        for i in range(n):
            a = dist[(ord(source[i])-ord('a'), ord(target[i])-ord('a'))]
            if a == inf: return -1
            ans += a
        return ans


            
        

        