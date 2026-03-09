class Solution:
    def numberOfStableArrays(self, zero: int, one: int, limit: int) -> int:
        """ 
        so basically we want to form a binary string of length (zero + one), where each subarray of length > limit , must contain both 0 and 1
        i.e. each subarray of length limit + 1 must have 0 and 1

        since we want to count, we can do dp
        dp(i, z, o, rz, ro) => at which index we are, position of last zero, position of last 1, total zero remaining zeros, remaining ones
        n^5 = 200^5 => TLE
        optimization 1: 
            dp(i,z,o,rz)
            if we know rz, we xan find ro. ro = n - (i) - rz => n^4  still TLE
        optimization 2: one of z and o, will always be i - 1
            dp(i,idx, p,rx): idx stores index of p(which can be 0 or 1), and other is i - 1
            now n^3 => should PASS 

            p = 0 => idx stores index of last 0, and index of last 1 is i - 1
            p = 1 => idx stores index of last 1, and index of last 0 is i - 1

            [x x+1 ..... x+limit] + x+limit+1+.....x+2*limit+1
            so  between 2 zeros or ones consecutive, there should not be gap of more than 2*limit
            and to exist both, single zero/one will(must) be present in every range of limit + 1
            

            so recursive solution gave MLE, maybe no of states are becoming too much, we can limit the no of caches to save memory
            even tabulation will give MLE, 400*400*2*200 => 10^6 * 36=> 6.4*10^7 => MLE


        one more obtimization!! => lets think of removing one dimention, rolling hash dp (dont know exact name)

            
        """
        dp = [[[0, 0] for _ in range(one + 1)] for _ in range(zero + 1)]
        mod = int(1e9 + 7)
        for i in range(min(zero, limit) + 1):
            dp[i][0][0] = 1
        for j in range(min(one, limit) + 1):
            dp[0][j][1] = 1
        for i in range(1, zero + 1):
            for j in range(1, one + 1):
                if i > limit:
                    dp[i][j][0] = (
                        dp[i - 1][j][0]
                        + dp[i - 1][j][1]
                        - dp[i - limit - 1][j][1]
                    )
                else:
                    dp[i][j][0] = dp[i - 1][j][0] + dp[i - 1][j][1]
                dp[i][j][0] = (dp[i][j][0] % mod + mod) % mod
                if j > limit:
                    dp[i][j][1] = (
                        dp[i][j - 1][1]
                        + dp[i][j - 1][0]
                        - dp[i][j - limit - 1][0]
                    )
                else:
                    dp[i][j][1] = dp[i][j - 1][1] + dp[i][j - 1][0]
                dp[i][j][1] = (dp[i][j][1] % mod + mod) % mod
        return (dp[zero][one][0] + dp[zero][one][1]) % mod