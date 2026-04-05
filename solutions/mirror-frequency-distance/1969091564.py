class Solution:
    def mirrorFrequency(self, s: str) -> int:
        n = len(s); ans = 0
        mp = defaultdict(int)
        for v in s:
            mp[v] += 1
        st = set(s)
        vis = set()
        for v in st:
            if v in vis: continue
            if v>='a' and v<='z':
                t = ord(v) - ord('a')
                m = chr(ord('z') - t)
                ans += abs(mp[v] - mp[m])
                vis.add(v)
                vis.add(m)
            else:
                m = str(9 - int(v))
                ans += abs(mp[v] - mp[m])
                vis.add(v)
                vis.add(m)
        return ans
               
                
        