class Solution:
    def minimumDistance(self, nums: List[int]) -> int:
        n = len(nums)
        mp = defaultdict(list)
        for i in range(n):
            mp[nums[i]].append(i)
        
        ans = 10**10
        for v in mp.values():
            if len(v) >= 3:
                for i in range(len(v)-2):
                    ans = min(ans, abs(v[i] - v[i+1]) + abs(v[i+1] - v[i+2]) + abs(v[i] - v[i+2]))
        return ans if ans != 10**10 else -1
        