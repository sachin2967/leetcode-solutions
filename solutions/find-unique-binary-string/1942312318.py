class Solution:
    def findDifferentBinaryString(self, nums: List[str]) -> str:
        """ 
        n length, where n is 16
        2^n - 1 => max no, 2^16 - 1 => this will pass

        optimization, since length is n, we will find our answer in n + 1 terms

        another great method:
        make it different from everystring at atleast onebit
        """
        ans = ""; n = len(nums)
        for i in range(n):
            ans += str(1 - int(nums[i][i]))
        return ans
        