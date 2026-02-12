class Solution:
    def longestBalanced(self, s: str) -> int:
        n = len(s)
        ans = 0

        def check(k, mp):
            c = mp[s[j]]
            for v in mp.values():
                if v != c:
                    return False
            return True
        
        for i in range(n):
            mp = defaultdict(int)
            for j in range(i,n):
                mp[s[j]] += 1

                if check(j , mp):
                    ans = max(ans, j - i + 1)
        return ans


        