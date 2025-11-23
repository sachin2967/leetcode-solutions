class Solution:
    def lexSmallestNegatedPerm(self, n: int, target: int) -> List[int]:
        sm = n*(n+1)//2
        if abs(sm) < abs(target): return []
        if (sm - target)%2 !=0: return []
        t = (sm - target)//2
        ans = []
        for i in range(n,0,-1):
            if i <= t and t>0:
                ans.append(-i)
                t -= i
            else: ans.append(i)

        ans.sort()
        return ans
            

        
       
        
        