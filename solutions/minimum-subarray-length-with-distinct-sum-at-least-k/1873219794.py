class Solution:
    def minLength(self, nums: List[int], k: int) -> int:
        n = len(nums)
        i, j = 0, -1
        ans = 10**9
        sum = 0
        mp = defaultdict(int)
        while i<n:
            while j + 1< n and sum <k:
                j += 1
                if nums[j] not in mp: sum += nums[j]
                mp[nums[j]] += 1
                # print(sum)
            # print(i,j)
            if sum >=k : ans = min(ans, j - i +1)
            if j >= i:
                mp[nums[i]] -= 1
                if mp[nums[i]] <=0:
                    del mp[nums[i]] 
                    sum -= nums[i]
                # print(sum)
                i += 1
            else:
                i += 1
                j = i - 1

        return ans if ans !=10**9 else -1
            
        