import sys

# Increase recursion depth for deep trees
sys.setrecursionlimit(2000)

class Solution:
    def maxProfit(self, n: int, present: List[int], future: List[int], hierarchy: List[List[int]], budget: int) -> int:
        # Build the tree (Adjacency List)
        # Node IDs are 1 to n
        adj = [[] for _ in range(n + 1)]
        for u, v in hierarchy:
            adj[u].append(v)
        
        # A very small number representing an impossible state
        # We don't use 0 because profit can be 0 or negative temporarily
        INF = -float('inf')

        # Helper to merge two knapsack DP arrays
        # dp1: current accumulated results
        # dp2: new child's results
        def merge(dp1, dp2):
            new_dp = [INF] * (budget + 1)
            # Standard Knapsack merge: O(Budget^2)
            # Try every combination of cost i from dp1 and cost j from dp2
            for i in range(budget + 1):
                if dp1[i] == INF: continue
                for j in range(budget - i + 1): # Ensure i + j <= budget
                    if dp2[j] == INF: continue
                    if dp1[i] + dp2[j] > new_dp[i + j]:
                        new_dp[i + j] = dp1[i] + dp2[j]
            return new_dp

        def dfs(u):
            # 1. Base initialization for "Skip u"
            # If we skip u, cost is 0, profit is 0.
            dp_skip = [INF] * (budget + 1)
            dp_skip[0] = 0
            
            # 2. Base initialization for "Buy u (Full Price)"
            # This is relevant if parent didn't buy
            cost_full = present[u-1]
            profit_full = future[u-1] - cost_full
            dp_buy_full = [INF] * (budget + 1)
            if cost_full <= budget:
                dp_buy_full[cost_full] = profit_full
            
            # 3. Base initialization for "Buy u (Discounted)"
            # This is relevant if parent bought
            cost_disc = present[u-1] // 2
            profit_disc = future[u-1] - cost_disc
            dp_buy_disc = [INF] * (budget + 1)
            if cost_disc <= budget:
                dp_buy_disc[cost_disc] = profit_disc
            
            # Process all children
            for v in adj[u]:
                child_res_no_parent, child_res_parent = dfs(v)
                
                # If we skipped u, children see "parent didn't buy"
                dp_skip = merge(dp_skip, child_res_no_parent)
                
                # If we bought u (regardless of price), children see "parent bought"
                dp_buy_full = merge(dp_buy_full, child_res_parent)
                dp_buy_disc = merge(dp_buy_disc, child_res_parent)
            
            # Finalize the two tables to return to u's parent
            
            # Table A: If u's parent DOES NOT buy
            # u can either skip OR buy at full price
            res_no_parent = [max(dp_skip[w], dp_buy_full[w]) for w in range(budget + 1)]
            
            # Table B: If u's parent DOES buy
            # u can either skip OR buy at discounted price
            res_parent = [max(dp_skip[w], dp_buy_disc[w]) for w in range(budget + 1)]
            
            return res_no_parent, res_parent

        # Start DFS from the CEO (Node 1)
        # The CEO has no boss, so we only care about the "no parent buy" case
        root_res_no_parent, _ = dfs(1)
        
        # The answer is the max profit found in the budget range (0 to budget)
        # We take max(0, ...) because we can always choose to do nothing for 0 profit
        return max(0, max(root_res_no_parent))