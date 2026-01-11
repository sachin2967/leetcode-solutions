class Solution:
    def residuePrefixes(self, s: str) -> int:
        st = set()
        ans = 0
        for i,v in enumerate(s):
            st.add(v)
            if (i +1)%3 == len(st): ans += 1
        return ans
        