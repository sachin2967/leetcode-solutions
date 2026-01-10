class Solution:
    def nextPermutation(self, a: List[int]) -> None:
        """
        Do not return anything, modify nums in-place instead.
        """
        i = len(a) - 2
        while i >= 0 and a[i] >= a[i+1]: i-= 1
        if i < 0: 
            a.reverse()
            return False
        j = len(a) - 1
        while a[j] <= a[i]: j-= 1
        a[i], a[j] = a[j], a[i]
        a[i+1:] = a[i+1:][::-1]
        return True
        