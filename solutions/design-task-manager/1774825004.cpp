class TaskManager {
public:
    unordered_map<int,int> tu;
    unordered_map<int,int> tp;
    multiset<pair<int,int>> ms;
    TaskManager(vector<vector<int>>& tasks) {
        for(auto v:tasks){
            int u = v[0]; int t = v[1]; int p = v[2];
            tu[t] = u;
            tp[t] = p;
            ms.insert({p,t});
        }
    }
    
    void add(int userId, int taskId, int priority) {
        tu[taskId] = userId; 
        tp[taskId] = priority;
        ms.insert({priority,taskId});
    }
    
    void edit(int taskId, int newPriority) {
        int op = tp[taskId]; //old priority
        if((ms.find({op,taskId})!=ms.end())) ms.erase(ms.find({op,taskId}));
        tp[taskId] = newPriority;
        ms.insert({newPriority,taskId});
    }
    
    void rmv(int taskId) {
        tu[taskId] = 0;
        int p = tp[taskId];
        tp[taskId] = 0;
        if((ms.find({p,taskId})!=ms.end())) ms.erase(ms.find({p,taskId}));    
    }
    
    int execTop() {
        if(ms.empty()) return -1;
        auto it = ms.rbegin();
        int t = it->second;
        ms.erase(*it);
        return tu[t];
    }
};

/**
 * Your TaskManager object will be instantiated and called as such:
 * TaskManager* obj = new TaskManager(tasks);
 * obj->add(userId,taskId,priority);
 * obj->edit(taskId,newPriority);
 * obj->rmv(taskId);
 * int param_4 = obj->execTop();
 */