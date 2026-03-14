class Solution:
    def gcdSum(self, nums: list[int]) -> int:
        n = len(nums)
        pg = [0]*n; mx = 0
        for i in range(n):
            mx = max(mx, nums[i])
            pg[i] = gcd(nums[i], mx)
        pg.sort()
        ans = 0; i = 0; j = n - 1
        while i < j:
            ans += gcd(pg[i],pg[j])
            i += 1
            j -= 1
        return ans
        