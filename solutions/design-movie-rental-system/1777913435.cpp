class MovieRentingSystem {
public:
    set<vector<int>> rt; //rented
    map<int,set<pair<int,int>>> mp1;  //search available options
    map<pair<int,int>,int> mp2;//for rent drop
    MovieRentingSystem(int n, vector<vector<int>>& entries) {
        for(auto v:entries){
            int s = v[0] ; int m = v[1]; int p = v[2];
            mp1[m].insert({p,s});
            mp2[{s,m}] = p;
        }
    }
    
    vector<int> search(int movie) {
        vector<int> ans;
        int ct = 0;
        auto it = mp1[movie].begin();
        while(it!=mp1[movie].end() and ct<5){
            ans.push_back(it->second);
            it++;
            ct++;
        }
        return ans;
    }
    
    void rent(int s, int m) {
        int p = mp2[{s,m}];
        rt.insert({p,s,m});
        mp1[m].erase(mp1[m].find({p,s}));
    }
    
    void drop(int s, int m) {
        int p = mp2[{s,m}];
        rt.erase(rt.find({p,s,m}));
        mp1[m].insert({p,s});
    }
    
    vector<vector<int>> report() {
        vector<vector<int>> ans;
        int ct = 0;
        auto it = rt.begin();
        while(it!=rt.end() and ct<5){
            ans.push_back({(*it)[1],(*it)[2]});
            it++;
            ct++;
        }
        return ans;

        
    }
};

/**
 * Your MovieRentingSystem object will be instantiated and called as such:
 * MovieRentingSystem* obj = new MovieRentingSystem(n, entries);
 * vector<int> param_1 = obj->search(movie);
 * obj->rent(shop,movie);
 * obj->drop(shop,movie);
 * vector<vector<int>> param_4 = obj->report();
 */