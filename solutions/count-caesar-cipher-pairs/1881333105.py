class Solution:
    def countPairs(self, words: List[str]) -> int:
        mp = defaultdict(int)
        # print(chr(ord('a')+ ((ord('z') - ord('a') + 1)%26)))
        for w in words:
            d = ord('z') - ord(w[0])
            t = ""
            for v in w:
                t += chr(ord('a')+ ((ord(v) - ord('a') + d)%26))
            mp[t]+= 1
        ans = 0
        for v in mp.values():
            if v >=2:
                ans += (v)*(v-1)//2
        return ans