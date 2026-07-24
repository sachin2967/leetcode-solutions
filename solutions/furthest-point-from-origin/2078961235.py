class Solution:
    def furthestDistanceFromOrigin(self, moves: str) -> int:
        l = 0
        r = 0
        for v in moves:
            if v == 'L':
                l -= 1
                r -= 1
            elif v == 'R':
                l += 1
                r += 1
            else:
                l -= 1
                r += 1
        return max(abs(l), abs(r))

        