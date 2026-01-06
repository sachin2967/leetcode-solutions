# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def maxLevelSum(self, root: Optional[TreeNode]) -> int:
        """
        similar to bfs level wise traversal
        """
        sm = float('-inf'); l = 0; ans = 0
        q = deque()
        q.append(root)
        while q:
            n = len(q)
            s = 0
            l += 1
            for i in range(n):
                p = q.popleft()
                s += p.val
                if p.left: q.append(p.left)
                if p.right: q.append(p.right)
            
            if s > sm:
                sm = s
                ans = l
        return ans
        
            





        