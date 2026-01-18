class Solution:
    def bestTower(self, towers: List[List[int]], center: List[int], radius: int) -> List[int]:
        x = -1; y = -1; q = -1
        cx,cy = center 
        towers.sort()
        def check(xi,yi,qi):
            d = abs(xi-cx) + abs(yi-cy)
            return d <= radius and qi > q 

        for xi,yi,qi in towers:
            if check(xi,yi,qi):
                x = xi
                y = yi
                q = qi
        
        return [x,y]

        