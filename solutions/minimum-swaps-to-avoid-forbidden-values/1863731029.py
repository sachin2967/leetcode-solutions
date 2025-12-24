class Solution:
    def minSwaps(self, nums: List[int], forbidden: List[int]) -> int:
        n = len(nums)
        mp1 = defaultdict(int)
        mp2 = defaultdict(set)
        for i in range(n):
            if nums[i] == forbidden[i]:
                mp1[forbidden[i]] += 1
            mp2[nums[i]].add(i)
            mp2[forbidden[i]].add(i)
        
        for k,v in mp1.items():
            if n - (len(mp2[k]) - v) - 2*v <0: return -1
        
        ans = 0
        val = list(mp1.values())
        mx = max(val) if val else 0
        sm = sum(val)
        #think of this as a game, to find solution to this game, took help of gemini
        rem = max(2*mx - sm, sm%2)
        died = sm - rem
        ans += died//2
        ans += rem
        return ans
                



        