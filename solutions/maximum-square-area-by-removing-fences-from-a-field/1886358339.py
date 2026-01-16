class Solution:
    def maximizeSquareArea(self, m: int, n: int, hFences: List[int], vFences: List[int]) -> int:
        """ 
        find all possible side lengths for x and y. take common and max
        if no common -1
        
        """
        mod = 10**9 + 7
        hFences.insert(1,1)
        hFences.append(m)
        vFences.insert(1,1)
        vFences.append(n)
        hs = set(); vs = set()
        hFences.sort(); vFences.sort()
        for i in range(len(hFences)):
            for j in range(i+1,len(hFences)):
                hs.add(hFences[j]-hFences[i])
        
        for i in range(len(vFences)):
            for j in range(i+1,len(vFences)):
                vs.add(vFences[j]-vFences[i])
        
        cm = hs & vs
        return max(cm)**2 % mod  if len(cm) != 0 else -1

        