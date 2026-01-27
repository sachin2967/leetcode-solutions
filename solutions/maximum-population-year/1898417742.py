class Solution:
    def maximumPopulation(self, logs: List[List[int]]) -> int:
        """ sweep line """
        ev = []
        for s,e in logs:
            ev.append((s,+1))
            ev.append((e,-1))
        ev.sort()
        cnt = 0; i = 0; m = len(ev); mx = 0; ans = 0
        while i < m:
            cnt += ev[i][1]
            if cnt > mx:
                mx = cnt
                ans = ev[i][0]
            i += 1
        return ans

        