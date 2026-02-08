# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def isBalanced(self, root: Optional[TreeNode]) -> bool:

        ans = True
        def rec(root):
            nonlocal ans 
            if not root: return 0
            l = 1 + rec(root.left)
            r = 1 + rec(root.right)
            if abs(l-r)>=2: ans = False
            return max(l,r)
        rec(root)
        return ans
        