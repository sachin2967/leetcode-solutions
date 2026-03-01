class Solution:
    def readBinaryWatch(self, turnedOn: int) -> List[str]:
        """ 
        from above max we can take is 3 leds -> if i take i leds here
        and from below max we can take is 5 leds -> then here tuO - i leds must be taken

        found this dictionaries, by for loops
        """
        ans = []
        up = defaultdict(list); ll = defaultdict(list)
        up[0] = ["0"]
        up[1] = ["1","2","4","8"]
        up[2] = ["3","5","9","6","10"] 
        up[3] = ["7","11"]
        ll[0] = ["00"]
        ll[1] = ["01","02","04","08","16","32"]
        ll[2] = ["03","05","09","17","33","06","10","18","34","12","20","36","24","40","48"]
        ll[3] = ["07","11","19","35","13","21","37","25","41","49","14","22","38","26","42","50","28","44","52","56"]
        ll[4] = ["15" , "23" , "39" , "27" , "43" , "51" , "29" , "45" , "53" , "57" , "30" , "46" , "54" , "58"]
        ll[5] = ["31" , "47" , "55" , "59"]
        # print(len(ll[0]) + len(ll[1]) + len(ll[2]) + len(ll[3]) + len(ll[4]) + len(ll[5]) )
        for i in range(4):
            if turnedOn - i <0 or turnedOn - i >5: continue
            for a in up[i]:
                for b in ll[turnedOn - i]:
                    ans.append(a + ":" + b)
        return ans

     

        