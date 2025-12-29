class Solution:
    def combinationSum(self, candidates: List[int], target: int) -> List[List[int]]:
        ans = set()
        t= []
        candidates.sort()
        def rec(s):
            if s == 0:
                ans.add(tuple(sorted(t)))
                return
            
            for c in candidates:
                if c<=s:
                    t.append(c)
                    rec(s-c)
                    t.pop()
                
        rec(target)
        return list(ans)

        