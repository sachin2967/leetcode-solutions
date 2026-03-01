class Solution:
    def numSteps(self, s: str) -> int:
        """  just do what is asked
        """
        ans = 0
        # print(int(s,2))
        while int(s) != 1:
            if int(s[-1]) == 0:
                s = s[:-1]
                ans += 1
            else:
                s = bin(int(s,2) + 1)[2:]
                ans += 1
        return ans
