# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
import sys
sys.setrecursionlimit(10**7)
class Solution:
    def subtreeWithAllDeepest(self, root: Optional[TreeNode]) -> Optional[TreeNode]:
        """
        give 0 to leafs, and start counting up, when val from left and right are equal, merge
        """
       
        mp = defaultdict(int)
        ans = root; d= 0
        def rec(root):
            nonlocal ans, d
            if not root: return 0
            if root.left: mp[root.left.val] = mp[root.val] + 1
            if root.right: mp[root.right.val] = mp[root.val] + 1
            r = 1 + rec(root.right)
            l = 1 + rec(root.left)
            if r == l and mp[root.val] + r >= d:
                ans = root
                d = mp[root.val] + r
            return max(r,l) 
        rec(root)

        return ans


        