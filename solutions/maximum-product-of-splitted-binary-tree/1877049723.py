# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
import sys
sys.setrecursionlimit(10**7)
class Solution:
    def maxProduct(self, root: Optional[TreeNode]) -> int:
        """
        thought 1:
                    no of nodes as 10^5, so sum from each node to end can be stoed in a array, 
                    and later just cal what is asked
        or just use another rec:  root vals can be repeated
        fix: just write another rec for sum
        """
        mod = 10**9 + 7
        l = []
        def r(root):
            if not root: return 0
            s = 0
            s += root.val
            s += r(root.left)
            s += r(root.right)
            l.append(s)
            return s
        sm = r(root)
        ans = 0
        for v in l:
            ans = max(ans,v*(sm-v))
        return ans%mod
        
        




        