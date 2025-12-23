class Solution:
    def maxTwoEvents(self, events: List[List[int]]) -> int:
        n = len(events)
        events.sort()
        mx = 0
        mp = SortedDict()
        for i in range(n-1,-1,-1):
            mx = max(mx, events[i][2])
            mp[events[i][0]] = mx
        
        ans = 0
        for i in range(n):
            end = events[i][1]
            idx = mp.bisect_right(end)
            if idx < len(mp): ans = max(ans, events[i][2] + mp.peekitem(idx)[1])
            else: ans = max(ans, events[i][2])
        
        return ans
        