class MyCalendarThree:

    def __init__(self):
        self.ev = []

    def book(self, startTime: int, endTime: int) -> int:
        ev = self.ev
        ev.append((startTime,+1))
        ev.append((endTime,-1))
        ev.sort(); m = len(ev); ans = 0; cnt = 0; i = 0
        while i < m:
            cnt += ev[i][1]
            ans = max(ans,cnt)
            i += 1
        ev = self.ev
        return ans

# Your MyCalendarThree object will be instantiated and called as such:
# obj = MyCalendarThree()
# param_1 = obj.book(startTime,endTime)