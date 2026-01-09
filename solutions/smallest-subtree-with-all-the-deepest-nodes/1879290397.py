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

              0 
        1           3 
           2 
        """
       
        @cache
        def rec(root):
            if not root: return 0
            r = 1 + rec(root.right)
            l = 1 + rec(root.left)
            return max(r,l) 
        rec(root)

        mp = defaultdict(int)
        def rr(root):
            if not root: return 
            if root.left: mp[root.left.val] = mp[root.val] + 1
            if root.right: mp[root.right.val] = mp[root.val] + 1
            rr(root.right)
            rr(root.left)
            return 
        rr(root)
        ans = root
        d = 0
        def bfs(root):
            nonlocal d, ans
            q = deque()
            q.append(root)
            while q:
                p = q.popleft()
                if rec(p.left) == rec(p.right) and mp[p.val] + rec(p.left) >= d:
                    ans = p
                    d = mp[p.val] + rec(p.left)
                else:
                    if p.left: q.append(p.left)
                    if p.right: q.append(p.right)
        bfs(root)
        return ans


        