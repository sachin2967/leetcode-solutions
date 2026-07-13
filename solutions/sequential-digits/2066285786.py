class Solution:
    def sequentialDigits(self, low: int, high: int) -> List[int]:
        s = "123456789"
        ans = []
        for i in range(9):
            for j in range(i,9):
                num = int(s[i:j+1])
                if low <= num <= high:
                    ans.append(num)
        ans.sort()
        return ans

        