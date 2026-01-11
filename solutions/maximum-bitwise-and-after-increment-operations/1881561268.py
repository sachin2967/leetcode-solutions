class Solution:
    def maximumAND(self, nums: List[int], k: int, m: int) -> int:
        """
            greedy, bitwise
        """
        sub = list(range(len(nums)))
        ans = 0
        for i in range(32,-1,-1):
            one = []
            # print(sub)
            for j in sub:
                if (nums[j] & (1<<i)): one.append(j)
            if len(one) >=m:
                sub[:] = one 
                ans += (1<<i)
                continue
            st = SortedSet()
            for j in sub:
                if j in one: continue
                u = 0
                for l in range(i,-1,-1): u |= ((nums[j] &(1<<l)))
                c = max((1<<i) - u,0)
                st.add((c,-u,j))
            # print(st)
            cst = 0
            for c,v,j in st[:m - len(one)]:
                cst += c
               
            if cst > k: continue
            for c,v,j in st[:m - len(one)]:
                k -= c
                nums[j] = 0
                one.append(j)
            
            ans += (1<<i)
            sub[:] = one

        return ans
                

            

            
                
        
        