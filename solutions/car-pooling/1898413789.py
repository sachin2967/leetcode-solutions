class Solution:
    def carPooling(self, trips: List[List[int]], cap: int) -> bool:
        """ just sweep line"""
        ev = []
        for n,s,e in trips:
            ev.append((s,n))
            ev.append((e,-n))
        ev.sort()
        cnt = 0; i = 0
        m = len(ev)
        while i < m:
            cnt += ev[i][1]
            if cnt >  cap: return False
            i += 1
        return True        