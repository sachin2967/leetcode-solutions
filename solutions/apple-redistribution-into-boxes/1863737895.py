class Solution:
    def minimumBoxes(self, apple: List[int], capacity: List[int]) -> int:
        sm = sum(apple)
        capacity.sort(reverse = True)
        ans = 0
        for c in capacity:
            sm -= c
            ans += 1
            if sm<=0: break
        return ans

        