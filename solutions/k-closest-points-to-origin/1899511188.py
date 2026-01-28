class Solution:
    def kClosest(self, points: List[List[int]], k: int) -> List[List[int]]:
        st = list()
        for x, y in points:
            st.append((sqrt(x**2 + y**2), (x,y)))
        st.sort()
        return [[a[0],a[1]] for _,a in st[:k]]
        