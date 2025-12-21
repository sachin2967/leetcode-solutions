class Solution:
    def minDeletionSize(self, strs: List[str]) -> int:
        n, m = len(strs), len(strs[0])
        #implementation heavy, i got the idea some what similar to digit dp
        def rec(i, f):
            if i ==m: return 0
            bl = True
            for a in f:
                for j in range(len(a)):
                    if j < len(a) - 1 and strs[a[j]][i] >= strs[a[j+1]][i]: bl = False

            if bl: return 0

            bl = True
            for a in f:
                for j in range(len(a)):
                    if j < len(a) - 1 and strs[a[j]][i] > strs[a[j+1]][i]: bl = False
            
            if bl:
                nf = []
                for a in f:
                    k = 0
                    while k < len(a):
                        j = k
                        temp = SortedSet()
                        while j < len(a) - 1 and strs[a[j]][i] == strs[a[j+1]][i]:
                            temp.add(a[j])
                            temp.add(a[j+1])
                            j += 1
                        k = j
                        k += 1
                        nf.append(list(temp))
                return rec(i+1, nf)
            else: return 1 + rec(i+1,f)

        return rec(0, [[i for i in range(n)]])
        