class Solution:
    def monkeyMove(self, n: int) -> int:
        """ 
        except 2 cases, everytime collide
        """
        mod = 10** 9 + 7
        return (pow(2,n,mod) - 2 + mod)%mod

        