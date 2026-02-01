class Solution:
    def minimumCost(self, nums: List[int], k: int, dist: int) -> int:
        n = len(nums); inf = 10**20
        topk = [0]*n
        sl = SortedList()
        sm = 0

        def add(v):
            nonlocal sm
            if len(sl) < k-1:
                sl.add(v)
                sm += v
            else:
                idx = sl.bisect_left(v)
                if idx > k-2:
                    sl.add(v)
                else:
                    sm -= sl[k-2]
                    sm += v
                    sl.add(v)
        def remove(v):
            nonlocal sm
            idx = sl.bisect_left(v)
            if idx > k - 2:
                sl.discard(v)
            else:
                sm += sl[k-1]
                sm -= v
                sl.discard(v)
        
        ans = inf
        for i in range(1,n):
            #add element
            add(nums[i])

            #remove element
            if i > dist + 1:
                remove(nums[i-dist-1])
            # print(sm)
            # print(sl)
            if i >= dist + 1: 
                ans = min(ans, nums[0] + sm)
        return ans
            
          



