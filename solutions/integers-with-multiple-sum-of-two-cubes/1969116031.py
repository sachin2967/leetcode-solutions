class Solution:
    def findGoodIntegers(self, n: int) -> list[int]:
        poss = []
        i = 1
        while i**3 <=n:
            poss.append(i**3)
            i += 1
        # print(poss)
        ans = set(); m = len(poss)
        mp = defaultdict(int)
        for i in range(m):
            for j in range(i+1,m):
                if poss[i] + poss[j] <=n:
                    mp[(poss[i] + poss[j])]+= 1
        for k,v in mp.items():
            if v >=2:
                ans.add(k)
        return sorted(list(ans))
            
        
        