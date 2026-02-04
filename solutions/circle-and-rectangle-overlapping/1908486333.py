class Solution:
    def checkOverlap(self, r: int, xC: int, yC: int, x1: int, y1: int, x2: int, y2: int) -> bool:
        
        cx = max(x1, min(x2,xC))
        cy = max(y1, min(y2,yC))
        return (cx - xC)**2 + (cy - yC)**2 <= r**2


        