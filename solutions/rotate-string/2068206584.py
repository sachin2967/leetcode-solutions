class Solution:
    def rotateString(self, s: str, goal: str) -> bool:
        """ 
        M1: brute force, form all strings and match
        M2:
            abcdef  cdefabcdef => this concatenation contains all possible rotations of original string
            so if goal is part of then, it is part of some rotation, considering it has same elements
        """
        return (sorted(s) ==  sorted(goal)) and ((s+s).find(goal) != -1)
        