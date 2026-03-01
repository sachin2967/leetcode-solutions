class Solution:
    def hasAllCodes(self, s: str, k: int) -> bool:
        """
        total no of binary strings of length k => 2^k
        so my string should contain all of this
        but a string can have atmost (n-k) + 1 substrints of length k 
        (how this formula?? last index which can form substring of length k is (n-k),
        and each index including this and before this, will make a substring of length k, so total +1)
        """
        st = set(); n = len(s)
        for i in range(n-k+1):
            st.add(s[i:i+k])
        return len(st) == pow(2,k)
