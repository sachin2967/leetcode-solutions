import sys
sys.setrecursionlimit(10**7)
class Solution:
    def maxDotProduct(self, nums1: List[int], nums2: List[int]) -> int:
        n = len(nums1); m = len(nums2)
        """
        M1: dp with O(n^4) dp(i,j) and transition in O(n^2)
        optimisation: no of transitions can be reduced to O(n) => total O(n^3) => pass in c++. fail in py
        more optimization: O(n^2)
        """
        @cache
        def rec(i,j):
            if i >= n or j >=m: return 0
            ans = 0
            
            #take a element
            ans = max(ans, nums1[i]* nums2[j] + rec(i+1,j+1))
            #dont take
            ans = max(ans, rec(i+1,j))
            ans = max(ans, rec(i,j+1))
            return ans
            
        f = -10**10
        for k in range(n):
                for l in range(m):
                    f = max(f, nums1[k]* nums2[l] + rec(k+1,l+1))
        return f

        