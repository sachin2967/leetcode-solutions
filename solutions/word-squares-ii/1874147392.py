class Solution:
    def wordSquares(self, words: List[str]) -> List[List[str]]:
        words.sort()
        ans = []
        for t in words:
            for l in words:
                for r in words:
                    for b in words:
                        if t == l or t == r or t == b or l == r or l == b or r== b: continue
                        if t[0] == l[0] and t[3] == r[0] and b[0] == l[3] and b[3] == r[3]:
                            ans.append([t,l,r,b])
        return ans
        