class Solution:
    def minOperations(self, nums: List[int], target: List[int]) -> int:
        n = len(nums)
        """ 
        make both equal  
        """
        mp = defaultdict(int)
        for i in range(n):
            if nums[i] != target[i]:
                mp[nums[i]] += 1
        return len(mp)
        