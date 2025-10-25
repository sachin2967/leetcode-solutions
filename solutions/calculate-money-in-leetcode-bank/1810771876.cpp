class Solution {
public:
    int totalMoney(int n) {
        int nw = n/7; //no of weeks
        int rem = n%7; //remainig days, days of last week
        //1 + 2 + 3 .... + 7 = 7*8/2 => 28
        //each additional week +7
        //nw weeks (nw-1)*(nw)/2 * 7
        //last week, rem*(rem+1)/2 + rem*nw
        return nw*28 + (nw-1)*nw/2 * 7 + rem*(rem+1)/2 + rem*nw;
        
    }
};