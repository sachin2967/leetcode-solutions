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
        WA: got wrong answer: root vals can be repeated
        fix: just write another rec for sum
        """
        mod = 10**9 + 7
        def r(root):
            if not root: return 0
            s = 0
            s += root.val
            s += r(root.left)
            s += r(root.right)
            return s
        sm = r(root)
        ans = 0
        def rr(root):
            nonlocal ans
            if not root: return 0
            s = 0
            s += root.val
            s += rr(root.left)
            s += rr(root.right)
            s %= mod
            ans = max(ans, s*(sm - s))
            return s
        rr(root)
        return ans%mod
        
        




        