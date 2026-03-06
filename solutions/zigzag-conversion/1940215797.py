class Solution:
    def convert(self, s: str, numRows: int) -> str:
        """  
        0                 2m                4m
        1            2m-1 2m+1              4m+1
        2            .    2m+2
        3          .
        .       m+3
        .    m+2 
        . m+1
        m               3m


        so ans would be, 0 2m 4m 6m ......1 2m-1 2m+1, 4m-1 4m+1, 6m-1 6m+1,.... => build pattern like this
        """
        m = numRows - 1;n = len(s);ans = ""
        vis = defaultdict(int); c = n 
        if m == 0: return s
        # print(c)
        for i in range(m+1):
            for j in range(c+1):
                idx = j*(2*m) 
                if 0<=idx - i < n and vis[idx-i]==0:
                    ans += s[idx-i]
                    vis[idx-i] += 1
                if idx + i < n and vis[idx+i]==0:
                    ans += s[idx+i]
                    vis[idx+i] += 1

        return ans



        