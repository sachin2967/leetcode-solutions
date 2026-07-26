class Solution:
    def aggregateTimeSeries(self, series1: list[list[int]], series2: list[list[int]]) -> list[list[int]]:
        d1 = defaultdict(int)
        d2 = defaultdict(int)
        k = set()
        for t, v in series1:
            d1[t] += v
            k.add(t)
            
        for t, v in series2:
            d2[t] += v
            k.add(t)

        p = 0
        s1 = defaultdict(int)
        for kk in sorted(list(k))[::-1]:
            if d1[kk] == 0:
                s1[kk] = p
            else:
                s1[kk] = d1[kk]
                p = d1[kk]

        p = 0
        for kk in sorted(list(k))[::-1]:
            if d2[kk] == 0:
                s1[kk] += p
            else:
                s1[kk] += d2[kk]
                p = d2[kk]

        return sorted(s1.items())
        
    
        