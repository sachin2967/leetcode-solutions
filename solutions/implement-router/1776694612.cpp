class Router {
public:
    queue<vector<int>> q;
    set<vector<int>> st1;
    map<int, deque<int>> mp;
    int limit; 
    Router(int memoryLimit) {
       limit = memoryLimit; 
    }
    
    bool addPacket(int s, int d, int t) {
        if(st1.find({s,d,t})==st1.end()){
            q.push({s,d,t});
            if(q.size()>limit){
                auto v = q.front(); q.pop();
                if(!st1.empty())st1.erase(st1.find({v[0],v[1],v[2]}));
                mp[v[1]].pop_front();
            }
            st1.insert({s,d,t});
            mp[d].push_back(t);
            return true;
        }
        return false;
       
    }
    
    vector<int> forwardPacket() {
        if(!q.empty()){
            auto v = q.front(); q.pop();
            if(!st1.empty())st1.erase(st1.find({v[0],v[1],v[2]}));
            mp[v[1]].pop_front();
            return {v[0],v[1],v[2]};
        }
        return {};    
    }
    
    int getCount(int d, int st, int et) {
        auto it1 = lower_bound(mp[d].begin(),mp[d].end(),st);
        auto it2 = upper_bound(mp[d].begin(),mp[d].end(),et);
        return it2 - it1;
    }
};

/**
 * Your Router object will be instantiated and called as such:
 * Router* obj = new Router(memoryLimit);
 * bool param_1 = obj->addPacket(source,destination,timestamp);
 * vector<int> param_2 = obj->forwardPacket();
 * int param_3 = obj->getCount(destination,startTime,endTime);
 */