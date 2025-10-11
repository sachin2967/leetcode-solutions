class ExamTracker {
public:
    vector<int> t;
    vector<long long> ps;
    ExamTracker() {
        ps.push_back(0);
    }
    
    void record(int time, int score) {
        int i = t.size();
        t.push_back(time); 
        long long prev = ps[i];
        ps.push_back(prev  + score);
      
    }
    
    long long totalScore(int startTime, int endTime) {
        auto it1 = lower_bound(t.begin(),t.end(),startTime) - t.begin();
        auto it2 = upper_bound(t.begin(),t.end(),endTime) - t.begin();
        cout<<it1<<endl;
        cout<<it2<<endl;
        // for(auto v:ps) cout<<v<<"_";
        // cout<<endl;
        return ps[it2] - ps[it1];
        
    }
};

/**
 * Your ExamTracker object will be instantiated and called as such:
 * ExamTracker* obj = new ExamTracker();
 * obj->record(time,score);
 * long long param_2 = obj->totalScore(startTime,endTime);
 */