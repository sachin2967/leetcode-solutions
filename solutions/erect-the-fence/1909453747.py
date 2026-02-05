class Solution:
    def outerTrees(self, trees: List[List[int]]) -> List[List[int]]:
        n = len(trees)
        trees.sort()
        def cross(p1,p2,p3):
            """p2 p1 p3
                p2 --- p1 : (p2[0] - p1[0]) + (p2[1] - p1[1])
                p3 --- p1 : (p3[0] - p1[0]) + (p3[1] - p1[1])            
            """
            return (p2[0] - p1[0]) * (p3[1] - p1[1]) - (p2[1] - p1[1]) * (p3[0] - p1[0]) 
        
        def ConvexHull(points):
            hull = []
            for p in points:
                """ if there are atleast 2 elements, and the new element added should have cross product with prev > 0,
                untill this is not followed  remove previous element"""
                while len(hull) >=2 and cross(hull[-2], hull[-1],p) < 0:
                    hull.pop()
                hull.append(p)
            return hull
        # print(ConvexHull(trees))
        # print(ConvexHull(trees[::-1]))
        l = ConvexHull(trees) + ConvexHull(trees[::-1])
        l = list(set([tuple(x) for x in l]))
        return l


        