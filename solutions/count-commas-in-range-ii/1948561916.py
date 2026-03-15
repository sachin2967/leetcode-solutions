class Solution:
    def countCommas(self, n: int) -> int:
        ans = 0; l = len(str(n))
        for i in range(4,l):
            ans += ((i-1)//3) * (pow(10,i) - pow(10,i-1))
        ans += ((l-1)//3) * (n - pow(10,l-1)+1)
        return ans