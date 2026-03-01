class Solution:
    def readBinaryWatch(self, turnedOn: int) -> List[str]:
        """ 
        from above max we can take is 3 leds -> if i take i leds here
        and from below max we can take is 5 leds -> then here tuO - i leds must be taken

        found this dictionaries, by for loops


        method 2:
            if you observe the no in clock they are bits 2^0 , 2^1,....
        """
        #mthod 2
        ans = []
        for i in range(12):
            for j in range(60):
                if bin(i).count('1') + bin(j).count('1') == turnedOn:
                    if j <= 9 : ans.append(str(i) + ":0" + str(j))
                    else: ans.append(str(i) + ":" + str(j))
        return ans

     

        