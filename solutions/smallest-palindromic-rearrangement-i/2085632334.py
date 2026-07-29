class Solution:
    def smallestPalindrome(self, s: str) -> str:
        s = list(s)
        n = len(s)
        ns = s[:n//2]
        ns.sort()
        if n % 2 == 1:
            ns = "".join(ns)
            ns = ns + s[n//2] + ns[::-1]
            return ns
        else:
            ns = "".join(ns)
            ns = ns + ns[::-1]
            return ns



        