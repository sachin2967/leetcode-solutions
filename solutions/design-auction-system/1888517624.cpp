#include <vector>
#include <map>
#include <set>

using namespace std;

class AuctionSystem {
private:
    // d1: Maps itemId -> (userId -> bidAmount)
    // Using std::map (Ordered) to match Python's SortedDict
    vector<map<int, int>> d1;

    // d2: Maps itemId -> Set of (bidAmount, userId)
    // Using std::set (Ordered) to match Python's SortedList
    vector<set<pair<int, int>>> d2;

public:
    AuctionSystem() {
        // Resize to cover the constraint range 5*10^4
        d1.resize(50005);
        d2.resize(50005);
    }

    void addBid(int userId, int itemId, int bidAmount) {
        // Check if userId exists in the map
        // d1[itemId].count checks existence in O(log N)
        if (d1[itemId].count(userId)) {
            int oldAmt = d1[itemId][userId];
            // Remove old entry from ranking
            d2[itemId].erase({oldAmt, userId});
        }

        // Add/Update the bid in d1
        d1[itemId][userId] = bidAmount;
        
        // Add new entry to ranking
        d2[itemId].insert({bidAmount, userId});
    }

    void updateBid(int userId, int itemId, int newAmount) {
        // Logic is exactly the same as addBid
        addBid(userId, itemId, newAmount);
    }

    void removeBid(int userId, int itemId) {
        // Only proceed if the user actually has a bid
        if (d1[itemId].count(userId)) {
            int amt = d1[itemId][userId];
            
            // Remove from d1 (map)
            d1[itemId].erase(userId);
            
            // Remove from d2 (set)
            d2[itemId].erase({amt, userId});
        }
    }

    int getHighestBidder(int itemId) {
        if (d2[itemId].empty()) {
            return -1;
        }
        // rbegin() gives the last element (largest bidAmount, largest userId)
        return d2[itemId].rbegin()->second;
    }
};