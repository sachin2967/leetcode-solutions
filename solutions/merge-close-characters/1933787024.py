class Solution:
    def mergeCharacters(self, s: str, k: int) -> str:
        ans = s
        def rec():
            nonlocal ans
            n = len(ans)
            # print(ans)
            for i in range(n):
                for j in range(i+1,i+k+1):
                    if j<n and ans[i] == ans[j]:
                        # print(i,j,s[i],s[j])
                        ans = ans[:j] + ans[j+1:]
                        rec()
                        return
        rec()
        return ans
            
                        
            

        
            
        
        