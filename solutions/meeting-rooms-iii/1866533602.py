class Solution:
    def mostBooked(self, n: int, meetings: List[List[int]]) -> int:
        m = len(meetings)
        g = [[] for _ in range(n)]
        meetings.sort()
        for s,e in meetings:
            t = e - s
            mn, idx = 10**12,-1
            for i in range(n):
                if g[i]:
                    if g[i][-1] <= s:
                        mn = g[i][-1]
                        idx = i
                        break
                    elif g[i][-1] <mn:
                        mn = g[i][-1]
                        idx = i
                else:
                    mn = s
                    idx = i
                    break

            if mn < s: mn = s
            g[idx].append(mn + t)
        print(g)
        l = [len(g[i]) for i in range(n)]
        return l.index(max(l))