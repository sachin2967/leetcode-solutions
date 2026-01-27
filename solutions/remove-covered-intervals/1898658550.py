class Solution:
    def removeCoveredIntervals(self, intervals: List[List[int]]) -> int:
        """ greedy, sort by start, """
        n = len(intervals)
        intervals.sort(key = lambda x: (x[0], -x[1]))
        ans = 0
        ed = 0
        for _, e in intervals:
            if e <=ed: ans+= 1
            ed = max(e,ed)
        return n - ans 
