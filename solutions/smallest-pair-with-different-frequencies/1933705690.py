class Solution:
    def minDistinctFreqPair(self, nums: list[int]) -> list[int]:
        d = Counter(nums)
        # print(d)
        ax = 101; ay = 101
        for x in d.keys():
            for y in d.keys():
                if x < y and d[x] != d[y]:
                    if (x,y) < (ax,ay):
                        ax = x; ay = y; 
                        
        return [ax,ay] if (ax,ay) != (101,101) else [-1,-1]