# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def balanceBST(self, root: Optional[TreeNode]) -> Optional[TreeNode]:
        nodes = []
        def rec(root):
            nonlocal nodes
            if not root: return
            nodes.append(root.val)
            rec(root.left)
            rec(root.right)
            return
        rec(root)
        nodes.sort()
        def rr(l ,r):
            nonlocal nodes
            if l > r:
                return 
            m = (l+r)//2
            t = TreeNode(nodes[m])
            t.left = rr(l,m-1)
            t.right = rr(m+1, r)
            return t

        n = len(nodes)
        head = TreeNode(nodes[n//2])
        head.left = rr(0,n//2-1) 
        head.right = rr(n//2 + 1, n-1)
        return head
        