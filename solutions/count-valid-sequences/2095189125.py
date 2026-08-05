class Solution:
    def countValidSequences(self, n: int, k: int) -> int:
        """ this looks like DP/Digit dp question

            for even i need just one multiple of 2,
            so in our sequence, can be 1 even, 2 even,....

            so find all combinations having sum n, 
            subtract thosse combinations which are only formed by odd numbers => this will give us the required ans

            a1 + a2 + ....+ ak = n, and ai >=1 => bi = ai -1 => bi >= 0
            b1 + b2 + ....+ bk = n - k
            so ans is , (n - k + k - 1)C(k-1)

            STARS And BARS Problem:
             general problem: x1 + x2 + ... + xk = N, xi >= 0
             so we have N balls, and we have to distribute in K boxes, 
             S1: now how do we distribute in K boxes?? select K - 1 bars, and place items
             S2: 
                another way to think is,  Total are N + K - 1 things, and select K - 1 places for bars, and remainind are taken by bars/stars

                tricks (bars + stars)C(bars)

            o1 + o2 + ....+ ok = n, where oi is odd, oi >= 1
            oi = 2zi + 1 => zi>=0
            2z1+ 2z2 + ..... + 2zk = n - k
            z1 + z2 + ......+ zk = (n-k)//2 => additional condition (n-k) should be even


        """
        mod = 10**9+ 7
        total = comb(n-1,k-1)
        odd = 0
        if (n-k)%2 == 0:
            t = (n-k)//2
            odd = comb(t+k-1,k-1)
        return (total - odd)%mod


        
        