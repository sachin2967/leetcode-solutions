import heapq
class Solution:
    def minCost(self, n: int, edges: List[List[int]]) -> int:
        """ 
        do dikjstra, just keep a mark for activated nodes
        kind of do recursion
        and make edges of 2 types: +1 normal edges, -1 reversed(activated edges)   
        """
        inf = 10**9
        dist  = [inf]*n
        act = [0]*n

        g = defaultdict(list)
       
        for u,v,w in edges:
            g[u].append((v,w,+1))
            g[v].append((u,2*w,-1))
        
        def dijk(sc):
            h = []
            heapq.heappush(h,(0,sc,+1))
            dist[sc] = 0
            while h:
                d,node,s = heapq.heappop(h)
                if s == -1: act[node] = 1
                if dist[node] < d: continue

                for v,w,ss in g[node]:
                    if ss == -1 and act[v]: continue
                    if dist[v] > dist[node] + w:
                        dist[v] = dist[node] + w
                        heapq.heappush(h,(dist[v],v,ss))
        
        dijk(0)
        return dist[n-1] if dist[n-1] != inf else -1

                    


            



