class Solution:
    def tictactoe(self, moves: List[List[int]]) -> str:
        """ solved tic tac toe, just question from youtube interview """
        n = len(moves); state = "eeeeeeeee"

        def check(s):
            return ((s[0] == s[1] == s[2] != 'e')
            or (s[3] == s[4] == s[5] != 'e')
            or (s[6] == s[7] == s[8] != 'e')
            or (s[0]==s[3] == s[6] != 'e')
            or (s[1]==s[4] == s[7] != 'e')
            or (s[2]==s[5] == s[8] != 'e')
            or (s[0] == s[4] == s[8] != 'e')
            or (s[2] == s[4] == s[6] != 'e'))
        
        for i in range(n): 
            x, y = moves[i]
            t = x*3 + y
            state = (state[:t] if t-1>=0 else "") + ('X' if i%2 == 0 else 'O') + state[t+1:]
            if check(state): return 'A' if i%2==0 else 'B'
        return 'Draw' if state.count("e") == 0 else "Pending"
        