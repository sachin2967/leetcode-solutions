class Solution:
    def vowelConsonantScore(self, s: str) -> int:
        vov = ['a', 'e', 'i', 'o','u']
        v = 0; c = 0
        for cc in s:
            if 'a'<=cc<='z':
                if cc in vov: v+=1
                else: c += 1

        if c: return (v//c)
        return 0
        