class Solution:
    def canReach(self, s: str, minJump: int, maxJump: int) -> bool:
        n = len(s)
        if s[-1] == '1': return False
        # arr = []
        # for i in range(n):
        #     if s[i] == '0': arr.append(i)
        # m = len(arr)
        # print(arr)

        # @cache
        # def rec(i):
        #     if i > n: return False
        #     if i ==  n-1: return True

        #     lb = bisect_left(arr, i + minJump)
        #     rb = bisect_right(arr, min(i+maxJump, n-1))

        #     ans = False
        #     for j in range(lb,rb):
        #         a = rec(arr[j])
        #         ans = ans or a
        #         if ans == True: return ans
        #     return ans
        
        dp = [0 for _ in range(n)]
        sm = 0
      
        for i in range(n-1,-1,-1):
            if i == n - 1:  dp[i] = 1
            else:
                lb =  i + minJump
                rb =  min(i+maxJump, n-1)
                if lb < n: sm += dp[lb]
                if rb + 1 < n: sm -= dp[rb+1]
                # print(sm)
                if sm >= 1 and s[i] == '0': dp[i] = 1

        # print(dp)
        return True if dp[0] > 0 else False

        