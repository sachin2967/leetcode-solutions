class Solution(object):
    def hasAlternatingBits(self, n):
        """
        if not alternating then 11 or 00 together
        by shifting we are making adjacent face each other
        if they are alternating then there XOR will be all one
       
        """
        l = n.bit_length()
        return (n ^ (n>>1)) == ((1<<l) - 1)