class Solution:
    def getSkyline(self, buildings: List[List[int]]) -> List[List[int]]:
        """ again sweep line """
        ev = []
        for l,r,h in buildings:
            ev.append((l,+1,h))
            ev.append((r,-1,h))
        ev.sort(); m = len(ev)
        st = SortedList(); mx = -1 #ds to maintain
        i = 0; ans = []
        while i < m:
            j = i 
            while j < m and ev[j][0] == ev[i][0]:
                if ev[j][1] == 1:
                    st.add(ev[j][2])
                else:
                    st.discard(ev[j][2])
                j += 1
            i = j - 1
            # print(st)
            if len(st) and mx != st[-1]: 
                ans.append([ev[i][0],st[-1]])
                mx = st[-1]
            elif len(st)==0: 
                ans.append([ev[i][0],0])
                mx = 0

            i += 1
        return ans
                    


        