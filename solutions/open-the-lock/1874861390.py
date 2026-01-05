class Solution:
    def openLock(self, deadends: List[str], target: str) -> int:
        """
            first thought of DP, buts its not DAG, so bfs or dfs
            dfs not bcz, min cost
            so bfs

            complexity check, atmost 10^4 nos possible, each no only visited once
        """
        seen = set(deadends)
        if "0000" in seen: return -1
        INF = float('inf')
        vis = {}
        def bfs(s):
            q = deque()
            vis[s] = 0
            q.append(s)

            while q:
                p = q.popleft()
                #nbrs
                for i in range(4):
                    c = int(p[i])
                    c = (c+1+10)%10
                    ss = p[:i] + str(c) + p[i+1:]
                    if ss not in vis and ss not in seen:
                        q.append(ss)
                        vis[ss] = vis[p] + 1

                    c = int(p[i])
                    c = (c-1+10)%10
                    ss = p[:i] + str(c) + p[i+1:]
                    if ss not in vis and ss not in seen:
                        q.append(ss)
                        vis[ss] = vis[p] + 1
        bfs("0000")
        if target in vis:
            return vis[target]
        else: return -1
        
        

        