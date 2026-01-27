class Solution:
    def rectangleArea(self, rectangles: List[List[int]]) -> int:
        """ use sweepline on both axes maybe"""
        n = len(rectangles)
        mod = 10**9 + 7

        def sl(ev):
            # print(ev)
            m = len(ev)
            i = 0; cnt = 0; h = 0
            while i < m:
                j = i
                while j < m and ev[i][0] == ev[j][0]:
                    cnt += ev[j][1]
                    j += 1
                i = j - 1
                if i + 1 < m:
                    if cnt > 0: h += ev[i+1][0] - ev[i][0] #if this is active segment, add this
                i += 1
            return h

        ev = []
        for x1,y1,x2,y2 in rectangles:
            ev.append((x1,+1,y1,y2))
            ev.append((x2,-1,y1,y2))
        ev.sort(); m = len(ev)
        ans = 0; i = 0; ev2 = SortedList()
        while i < m:
            j = i
            h = 0; w = 0 #variable for height and width
            while j < m and ev[i][0] == ev[j][0]:
                x,s,y1,y2 = ev[j]
                if s == +1:
                    ev2.add((y1,+1))
                    ev2.add((y2,-1))
                else:
                    ev2.discard((y1,+1))
                    ev2.discard((y2,-1))
                j += 1
            h = sl(ev2)
            i = j - 1
            if i + 1 < m:
                w = ev[i+1][0] - ev[i][0]
            # print(h,w)
            ans += h*w
            ans %= mod
            i += 1
        return ans


        
        