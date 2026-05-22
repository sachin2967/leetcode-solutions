class Solution:
    def minJumps(self, arr: List[int]) -> int:
        g = defaultdict(set); n = len(arr)
        inf = float('inf')
        for i in range(0,n):
            g[arr[i]].add(i)
        
        dist = [inf for i in range(n)]
        q = deque()
        dist[0] = 0
        q.append(0)

        while q:
            node = q.popleft()
           
            for v in g[arr[node]]:
                if dist[v] > dist[node] + 1:
                    dist[v] = dist[node] + 1
                    q.append(v)
                    
            
            if node - 1>=0 and dist[node-1] > dist[node] + 1:
                dist[node-1] = dist[node] + 1
                q.append(node-1)
                
            
            if node + 1 < n and dist[node+1] > dist[node] + 1:
                dist[node+1] = dist[node] + 1
                q.append(node + 1)
               
            
            #optimisation, for making it DAG
            g[arr[node]].clear()
        
        return dist[n-1] 

        


        