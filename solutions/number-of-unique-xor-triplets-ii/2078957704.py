class Solution:
    def uniqueXorTriplets(self, nums: List[int]) -> int:
        """ 
        1 <= nums.length <= 1500 => 1500*1500 => 225 * 10000 => 2.25 * 10^6 => so n^2 would work and its fine
        1 <= nums[i] <= 1500 => but why this range for nums?? => 1....2^11 => so it at max 11 bits number

        i have to find this, nums[i] XOR nums[j] XOR nums[k] => it can be done in 3 loops
        but can we solve it independently, like first solve i ^ j in O(n^2) => res(suppose)
        then solve res ^ k in O(n^2) => res
    
        """
        n = len(nums)
        res = set()
        for u in nums:
            for v in nums:
                res.add(u ^ v)
        
        ans = set()
        res = list(res)
        for u in res:
            for v in nums:
                ans.add(u^v)
        return len(ans)
        