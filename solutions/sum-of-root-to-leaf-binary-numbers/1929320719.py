# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def sumRootToLeaf(self, root: Optional[TreeNode]) -> int:
        """ just doing rec"""
        ans = 0
        def rec(root, a):
            nonlocal ans
            if not root:return
            if not root.left and not root.right:
                a = a*2 + root.val
                ans += a
                return 
            rec(root.left,a*2 + root.val)
            rec(root.right,a*2 + root.val)
        rec(root,0)
        return ans
            

        