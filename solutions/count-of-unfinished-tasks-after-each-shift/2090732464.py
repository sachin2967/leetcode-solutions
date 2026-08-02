class Solution:
    def countTasks(self, tasks: List[int], shifts: List[int]) -> List[int]:
        n = len(tasks); m = len(shifts)
        pre = [0]*n
        pre[0] = tasks[0]
        for i in range(n):
            if i - 1 >=0:
                pre[i] = pre[i-1] + tasks[i]

       
        ps = 0
        ans = [0]*m
        for i in range(m):
            j = bisect_right(pre, ps + shifts[i])
            if ps + shifts[i] >= pre[n-1]:
                ps = 0
            else:
                ps = ps + shifts[i]

            ans[i] = n - j
        return ans