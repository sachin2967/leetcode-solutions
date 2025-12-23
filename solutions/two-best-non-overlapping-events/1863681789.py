class Solution:
    def maxTwoEvents(self, events: List[List[int]]) -> int:
        n = len(events)
        events.sort(key = lambda x: (x[0], x[1]))
        s = [0]*n
        s[n-1] = events[n-1][2] 
        for i in range(n-2,-1,-1):
            s[i] = max(s[i+1], events[i][2])
        print(s)
        ss= [0]*n
        for i in range(n):
            ss[i] = events[i][0]
           
        
        ans = 0
        for i in range(n):
            ans = max(ans, events[i][2])
            end = events[i][1]
            idx = bisect_right(ss, end)
            if idx < n: ans = max(ans, events[i][2] + s[idx])
        
        return ans
        