class MyCalendar:

    def __init__(self):
        self.st = SortedList()
        
    def book(self, startTime: int, endTime: int) -> bool:
        st = self.st; n = len(st)
        x = st.bisect_left((startTime,0))
        if x < n and st[x][0] < endTime: return False
        elif x-1 >=0 and startTime < st[x-1][1]: return False
        else:
            st.add((startTime,endTime))
            st.self = st
            return True



        


# Your MyCalendar object will be instantiated and called as such:
# obj = MyCalendar()
# param_1 = obj.book(startTime,endTime)