class Solution:
    def findMaxVal(self, n: int, rest: List[List[int]], diff: List[int]) -> int:
        mp = {}
        for i,m in rest: 
            mp[i] = m
        p = 0
        l = [0]
        for i in range(0, n-1):
            a = mp.get(i+1,10**9)
            p = min(a,p + diff[i])
            l.append(p)
      
        for i in range(n-2, -1,-1):
            if abs(l[i] - l[i+1]) <= diff[i]: continue
            else:
                l[i] = diff[i] + l[i+1]
        return max(l)
        
                
        
        