class Solution:
    def minOperations(self, nums: List[int]) -> int:
        n = len(nums)
        ans, l = 0,n-1
        mp = defaultdict(int)
        for i in range(n-1,-1,-1):
            if nums[i] in mp:
                break
            else:
                mp[nums[i]] += 1
                l = i
        ans = (l)//3 +  int((l)%3 !=0)
        return ans

        