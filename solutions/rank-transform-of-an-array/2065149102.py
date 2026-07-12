class Solution:
    def arrayRankTransform(self, arr: List[int]) -> List[int]:

        st = SortedSet()
        for v in arr:
            st.add(v)
        mp = defaultdict(int); m = len(st)
        for i in range(m):
            mp[st[i]] = i + 1
        ans = []
        for v in arr:
            ans.append(mp[v])
        return ans
        