class Solution:
    def minSwaps(self, grid: List[List[int]]) -> int:
        """ (all below ideas written assuming 1 based indexing) 
        for cols:
            2nd col should have atleast 1 zero
            3rd col  .......  2 zeros
            .
            nth col should have atleast n - 1 zeros  => else -1
        for rows: >=1 >=2 ..... >=n-1 => else -1

        so position of every row is already decided based on no of zeros from end
           i.e. i zeros, (n - i)th row it should belong to, and if it has more zeros, in greedy way we would assign it row number, that is available, if nothing available, then return -1
                        (n-i-1)th row in case of 0 based indexing
        3 2 1
        1 2 3
        """
        n = len(grid)
        st = SortedSet() #this will store available rows
        for i in range(n): st.add(i)
        pos = [0]*n #storing pos of ith row
        for i in range(n):
            ct = 0
            for j in range(n-1,-1,-1):
                if grid[i][j] == 0:
                    ct += 1
                else: break
            idx = st.bisect_left(n - ct - 1)
            # print(st)
            # print(idx)
            if idx == len(st): return -1
            pos[i] = st[idx]
            st.discard(st[idx])
        
        ans = 0
        # print(pos)
        for i in range(n):
            for j in range(n):
                if pos[j] == i:
                    ans += abs(j-i)
                    break
            pos.remove(i)
            pos.insert(i,i)
        return ans



        