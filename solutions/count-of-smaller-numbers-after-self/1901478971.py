class Solution:
    def countSmaller(self, nums: List[int]) -> List[int]:
        """ just lower bound => nlogn should pass"""
        n = len(nums)
        st = SortedList()
        ans = []
        for i,v in enumerate(nums[::-1]):
            st.add(v)
            idx = st.bisect_left(v)
            ans.append(idx)
        return ans[::-1]

        