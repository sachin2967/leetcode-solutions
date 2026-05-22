class Solution:
    def longestCommonPrefix(self, arr1: List[int], arr2: List[int]) -> int:
        
        def pp(n):
            l = []
            while n:
                l.append(n)
                n //= 10
            return l
        
        mp = defaultdict(int); ans = 0
        for v in arr1: 
            l = pp(v)
            for x in l:
                mp[x] += 1
        
        for v in arr2:
            l = pp(v)
            for x in l:
                if mp[x] > 0:
                    ans = max(ans, len(str(x)))
        return ans


        