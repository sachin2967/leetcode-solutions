class Solution:
    def countRatioSubarrays(self, nums: list[int], a: int, b: int) -> int:
        """ 
        How to think?? i cant use check for each array, because it would be O(n^2)
        so i need some other effective way to count, 
        approaches? 1. 2 pointers, but for that, there should be some monotonic property
        2. 
        for hints/intution took help from GPT
        x/y <= a/b, 
        xb <= ya
        x, y are counts
        xb - ya <= 0
        so if i replace every even element with b, and every odd element with -a, prifix sum would give the experession xb - ya
        
        so now for every i, i have to find no of j's such that P[i] - P[j] <= 0 => P[i] <= P[j]
        can we find this, we can use SortedSet or SortedList => and then binary search over that
        
        [1,2,1,2]
        -3 2 -3 2
        -3 -1 -4 -2

        """
        n = len(nums)
        for i in range(n):
            if nums[i]%2 == 0:
                nums[i] = b
            else:
                nums[i] = -a
        
        for i in range(1,n):
            nums[i] += nums[i-1]
        sl = SortedList()
        sl.add(0)
        ans = 0
        for i in range(n):
            j = sl.bisect_left(nums[i])
            ans += len(sl) - j
            sl.add(nums[i])
        return ans




        