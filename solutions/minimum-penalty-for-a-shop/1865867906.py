class Solution:
    def bestClosingTime(self, customers: str) -> int:
        #method 2
        n = len(customers)
        sm = 0
        for v in customers:
            if v == 'Y': sm += 1
        ans, mn = 0, sm
        for i in range(n):
            if customers[i] == 'Y':
                sm -= 1
            else:
                sm += 1
            
            if sm < mn:
                mn = sm
                ans = i + 1
        return ans

        