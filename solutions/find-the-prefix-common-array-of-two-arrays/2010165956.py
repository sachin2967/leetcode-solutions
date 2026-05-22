class Solution:
    def findThePrefixCommonArray(self, A: List[int], B: List[int]) -> List[int]:
        n = len(A); c = 0; ans = []
        a = set(); b = set()
        for i in range(n):
            if A[i] in b: 
                c += 1
            a.add(A[i])
            if B[i] in a: 
                c += 1
            b.add(B[i])
            ans.append(c)
        return ans


        