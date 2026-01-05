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
                l = list(p)
                l = [int(x) for x in l]
                #nbrs
                for i in range(4):
                    c = l[:]
                    c[i] += 1
                    c[i] %= 10
                    c = [str(x) for x in c]
                    ss = "".join(c)
                    if ss not in vis and ss not in seen:
                        q.append(ss)
                        vis[ss] = vis[p] + 1

                    c = l[:]
                    c[i] -= 1
                    c[i] += 10
                    c[i] %= 10
                    c = [str(x) for x in c]
                    ss = "".join(c)
                    if ss not in vis and ss not in seen:
                        q.append(ss)
                        vis[ss] = vis[p] + 1
        bfs("0000")
        if target in vis:
            return vis[target]
        else: return -1
        
        

        