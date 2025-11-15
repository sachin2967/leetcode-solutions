class Solution:
    def numOfUnplacedFruits(self, fruits: List[int], baskets: List[int]) -> int:
        ans = 0
        vis = [0]*len(baskets)
        for f in fruits:
            for j in range(len(baskets)):
                if baskets[j] >= f and vis[j]==0:
                    ans += 1
                    vis[j] = 1
                    break
        
        return len(baskets) - ans

        
        