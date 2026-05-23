class Solution:
    def canReach(self, arr: List[int], start: int) -> bool:
        if 0 not in arr: return False
        n = len(arr); inf = 10**20 
        dist = [inf for i in range(n)]
        dist[start] = 0
        q = deque()
        q.append(start)
        while q:
            node = q.popleft()
            if arr[node] == 0: return True
            n1 = node - arr[node]
            if n1>=0 and dist[n1] > dist[node] + 1:
                dist[n1] = dist[node] + 1
                q.append(n1)
            
            n1 = node + arr[node]
            if n1 < n and dist[n1] > dist[node] + 1:
                dist[n1] = dist[node] + 1
                q.append(n1)
        return False
        
        


        