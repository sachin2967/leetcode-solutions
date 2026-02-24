class NumArray:
    def __init__(self, nums: List[int]):
        n = len(nums)
        bz = int(sqrt(n))
        bl = ceil(n/bz)
        block = [0]*(bl)
        for i in range(n):
            block[i//bz] += nums[i]
        # print(n,block)

        def update(index: int, val: int) -> None:
            block[index//bz] += (val - nums[index])
            nums[index] = val
            
        def sumRange(left: int, right: int) -> int:
            l = left // bz; r = right // bz
            ans = 0
            if l == r:
                return sum(nums[left:right+1])
            ans += sum(block[(l+1):r])
            ans += sum(nums[left:(l+1)*bz])
            ans += sum(nums[r*bz:right+1])
            return ans
        
        self.update = update
        self.sumRange = sumRange
            


# Your NumArray object will be instantiated and called as such:
# obj = NumArray(nums)
# obj.update(index,val)
# param_2 = obj.sumRange(left,right)