class Solution:
    def fullBloomFlowers(self, flowers: List[List[int]], people: List[int]) -> List[int]:
        """ again sweepline, offline queries
            type 1 -> activate, 2 -> answer query, 3 -> deactivate      
        """
        ev = []
        for s,e in flowers:
            ev.append((s,+1))
            ev.append((e,3))
        for v in people:
            ev.append((v,2))
        ev.sort(); m = len(ev); ans = []; cnt = 0
        i = 0; mp = defaultdict(int)
        while i < m:
            j = i
            while j < m and ev[i][0] == ev[j][0]:    
                if ev[j][1] == 1:  #type of query
                    cnt += 1
                elif ev[j][1] == 2:
                    mp[ev[i][0]] = cnt
                else:
                    cnt -= 1
                j += 1
            i = j - 1
            i += 1
        for v in people:
            ans.append(mp[v])
        return ans

        