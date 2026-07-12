class Solution:
    def secondsBetweenTimes(self, sT: str, eT: str) -> int:
        st = list(map(int, sT.split(":")))
        et = list(map(int, eT.split(":")))
        return (et[0] - st[0])*3600 + (et[1] - st[1])*60 +  (et[2] - st[2])
        
        