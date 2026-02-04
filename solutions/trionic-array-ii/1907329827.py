class Solution:
    def maxSumTrionic(self, nums: List[int]) -> int:
        """
        convert array to of size n-1 => 1112222111111 => where 1 -> inc, and 2 -> desc 0-> default(maybe constant)
        we have to take all 2's for ans, so we can find max sum(1) in left and right around 2's ??
        0,-2,-1,-3,0,2,-1
        0  2  1  2 1 1  2 => after computing pre and suf build this array => t array


        """
        n = len(nums); inf = 10**20
        pre = [0]*n; pre[0] = nums[0] #this stores at index i -> max sum of strictly increasiing backwards
        for i in range(1,n):
            if nums[i] > nums[i-1]:
                pre[i] = max(nums[i] + nums[i-1],pre[i-1] + nums[i])
            else:
                pre[i] = nums[i]
        suf = [0]*n; suf[n-1] = nums[n-1] #similar to pre but backwards
        for i in range(n-2,-1,-1):
            if nums[i] < nums[i+1]:
                suf[i] = max(nums[i] + nums[i+1],suf[i+1] + nums[i])
            else:
                suf[i] = nums[i]
        t = [0]*n
        for i in range(1,n):
            if nums[i] > nums[i-1]: t[i] = 1
            elif nums[i] < nums[i-1]: t[i] = 2
        # print(pre)
        # print(suf)
        # print(t)
        ans = -inf; sm = 0; f = 0; idx = -1 #ans, sm to campture, flag(if we got 2 in between). idx of previous one
        for i in range(n):
            if t[i] == 1:
                if f and idx != -1:
                    ans = max(ans, pre[idx] + sm + suf[i-1]  - nums[i-1])
                    sm = 0; idx = i; f = 0
                else:
                    idx = i; sm = 0; f = 0
            elif t[i] == 0:
                sm = 0; idx = -1; f = 0
            else:
                sm += nums[i]
                f = 1
        return ans

        