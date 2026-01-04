class Solution:
    def minimumCost(self, s: str, t: str, fc: int, sc: int, cc: int) -> int:
        n = len(s)
        o,z = 0,0
        for i in range(n):
            if s[i] != t[i]:
                z += int(s[i] == '0')
                o += int(s[i] == '1')
        m , M = min(o,z), max(o,z)
        if sc <= fc and cc<=fc:
            if sc <= 2 *fc:
                if sc + cc <=2*fc:
                    return m*sc + ((M-m)//2)*(cc+sc) + ((M-m)-((M-m)//2)*2)*fc
                else: 
                    return m*sc + (M-m)*fc
            else: return (m+M)*fc


        if sc <= fc <= cc or cc <= fc <= sc:
            if sc <= 2 *fc:
                if sc + cc <=2*fc:
                    return m*sc + ((M-m)//2)*(cc+sc) +  ((M-m)-((M-m)//2)*2)*fc
                else: 
                    return m*sc + (M-m)*fc
            else: return (m+M)*fc

        if sc >= fc and cc >= fc:
            if sc <= 2 *fc:
                return m*sc + (M-m)*fc
            else: return (m+M)*fc