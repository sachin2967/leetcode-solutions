import heapq
class Solution:
    def minCost(self, n: int, edges: List[List[int]]) -> int:
        """ 
        do dikjstra, property of dijk is it visits nodes only ones (because of pq)
        """
        inf = 10**9
        dist  = [inf]*n
       
        g = defaultdict(list)
       
        for u,v,w in edges:
            g[u].append((v,w))
            g[v].append((u,2*w))
        
        def dijk(sc):
            h = []
            heapq.heappush(h,(0,sc))
            dist[sc] = 0
            while h:
                d,node = heapq.heappop(h)
                if dist[node] < d: continue

                for v,w in g[node]:
                    if dist[v] > dist[node] + w:
                        dist[v] = dist[node] + w
                        heapq.heappush(h,(dist[v],v))
        
        dijk(0)
        return dist[n-1] if dist[n-1] != inf else -1

                    


            



