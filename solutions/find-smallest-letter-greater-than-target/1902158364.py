class Solution:
    def nextGreatestLetter(self, letters: List[str], target: str) -> str:
        ans = "zz"
        for v in letters:
            if v > target:
                ans = min(ans, v)
        return ans if ans != "zz" else letters[0]
        