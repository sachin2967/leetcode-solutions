class Solution:
    def solveQueries(self, nums: List[int], qu: List[int]) -> List[int]:
        """ 
        formula to calulate distance in circular array min(abs(i-j), n - abs(i-j)) // found by assuming 0 and n - 1, distance would be either n - 1, or 1

        Lets look at different cases, 
        ..............x.....mn........mx........ => so in this case, above formula would work
        .......mn.....x...............mx........ => so even in this case, would work
        so we have to just find indexs of mx and mn, where same element exists, for a particular index, and then apply above formula for both mn and max        
        
        """
        n = len(nums); m = len(qu)
        d = defaultdict(list)
        for i in range(n):
            d[nums[i]].append(i)
        ans = []
        for q in qu:
            a = 10**9
            arr = d[nums[q]]
            if len(arr) <= 1: ans.append(-1)
            else:
                p = len(arr)
                idx = bisect_left(arr,q)
                mx = 10**9
                mx = arr[0] if arr[idx] - arr[0] +1 > arr[p-1] - arr[idx]  + 1 else arr[p - 1]
                mn = 10**9
                if idx + 1 < p and idx - 1 >=0:
                    mn = arr[idx-1] if arr[idx] - arr[idx-1] +1 < arr[idx+1] - arr[idx]  + 1 else arr[idx+1]
                elif idx + 1 < p:
                    mn = arr[idx + 1]
                elif idx - 1 >=0:
                    mn = arr[idx - 1]

                
                if mn != 10**9:            
                    a = min(abs(mn - arr[idx]), n - abs(mn - arr[idx]))   
                a = min(a,abs(mx - arr[idx]), n - abs(mx - arr[idx]))
                ans.append(a)
        return ans
                


            
                    





        