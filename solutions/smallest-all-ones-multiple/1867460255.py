class Solution:
    def minAllOneMultiple(self, k: int) -> int:

        def rec(i, c):
            if i>0 and c == 0: return i
            for j in range(10):
                if (k*j + c)%10 == 1:
                    c = (k*j+c)//10
                    return rec(i+1, c)
            return -1
        
        return rec(0,0)
            

            

           
                   
                   
               
            
            

            
            
        