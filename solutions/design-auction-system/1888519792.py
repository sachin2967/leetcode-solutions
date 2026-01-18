class AuctionSystem:

    def __init__(self):
        self.d1 = defaultdict(dict)
        self.d2 = defaultdict(SortedList)
        

    def addBid(self, userId: int, itemId: int, bidAmount: int) -> None:
        if userId in self.d1[itemId]:
            amt = self.d1[itemId][userId]
            self.d1[itemId][userId] = bidAmount
            self.d2[itemId].discard((amt, userId))
            self.d2[itemId].add((bidAmount, userId))
        else:
            self.d1[itemId][userId] = bidAmount
            self.d2[itemId].add((bidAmount, userId))
            

    def updateBid(self, userId: int, itemId: int, newAmount: int) -> None:
            amt = self.d1[itemId][userId]
            self.d1[itemId][userId] = newAmount
            self.d2[itemId].discard((amt, userId))
            self.d2[itemId].add((newAmount, userId))
        
        

    def removeBid(self, userId: int, itemId: int) -> None:
        amt = self.d1[itemId][userId]
        del self.d1[itemId][userId]
        self.d2[itemId].discard((amt, userId))
        

    def getHighestBidder(self, itemId: int) -> int:
        if len(self.d1[itemId]) == 0: return -1
        else:
            return self.d2[itemId][-1][1]
        


# Your AuctionSystem object will be instantiated and called as such:
# obj = AuctionSystem()
# obj.addBid(userId,itemId,bidAmount)
# obj.updateBid(userId,itemId,newAmount)
# obj.removeBid(userId,itemId)
# param_4 = obj.getHighestBidder(itemId)