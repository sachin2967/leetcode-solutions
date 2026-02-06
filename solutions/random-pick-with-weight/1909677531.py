"""      
w[i]/sum(w)-> 0.25 0.75
1       2
0-0.25   0.25-1
"""




class Solution:

    def __init__(self, w: List[int]):
        n = len(w); sm = sum(w)
        p = [0]*n
        for i in range(n):
            p[i] += (p[i-1] if i-1 >=0 else 0) + w[i]/sm
        self.p = p
        self.n = n  

    def pickIndex(self) -> int:
        n = self.n
        p = self.p
        r = random.random()
        idx = bisect_left(p,r)
        return idx


# Your Solution object will be instantiated and called as such:
# obj = Solution(w)
# param_1 = obj.pickIndex()