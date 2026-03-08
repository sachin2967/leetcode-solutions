class Solution:
    def findDifferentBinaryString(self, nums: List[str]) -> str:
        """ 
        n length, where n is 16
        2^n - 1 => max no, 2^16 - 1 => this will pass

        optimization, since length is n, we will find our answer in n + 1 terms
        """
        n = len(nums); st = set()
        for i in range(n+1):
            st.add(i)
        for v in nums:
            st.discard(int(v,2))
        st = list(st)
        ans = bin(st[0])[2:] 
        m = len(ans); temp = ""
        for i in range(n-m):
            temp += '0'
        return temp + ans
        