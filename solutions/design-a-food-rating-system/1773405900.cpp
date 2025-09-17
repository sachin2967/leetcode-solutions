class FoodRatings {
public:
    map<string,int> mp;
    map<string,string> mp2;
    multiset<pair<pair<string,int>,string>> f;
    FoodRatings(vector<string>& foods, vector<string>& cuisines, vector<int>& ratings) {
        for(int i=0;i<foods.size();i++){
            mp[foods[i]] = ratings[i];
            f.insert({{cuisines[i],ratings[i]},foods[i]});
            mp2[foods[i]] = cuisines[i];
        }
    }
    
    void changeRating(string food, int newRating) {
       int old_r = mp[food];
       if(f.find({{mp2[food],mp[food]},food})!=f.end())f.erase(f.find({{mp2[food],mp[food]},food}));
       f.insert({{mp2[food],newRating},food});
       mp[food] = newRating;
    }
    
    string highestRated(string cuisine) {
        auto it  = f.upper_bound({{cuisine,1e9},"dummy"});
        it--;
        int rating = it->first.second;
        auto it2 = f.lower_bound({{cuisine,rating},""});
        return it2->second;
    }
};

/**
 * Your FoodRatings object will be instantiated and called as such:
 * FoodRatings* obj = new FoodRatings(foods, cuisines, ratings);
 * obj->changeRating(food,newRating);
 * string param_2 = obj->highestRated(cuisine);
 */