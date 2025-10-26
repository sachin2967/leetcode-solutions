class Bank {
public:
    vector<long long> bal;
    int n;
    Bank(vector<long long>& balance) {
        bal = balance;
        n = bal.size();
    } 
    bool transfer(int a1, int a2, long long money) {
        if(a1>=1 and a1<=n and a2>=1 and a2<=n and bal[a1-1]>=money){
            bal[a1-1]-=money;
            bal[a2-1]+=money;
            return true;
        }
        return false;
    }
    
    bool deposit(int a, long long money) {
        if(a>=1 and a<=n) {bal[a-1]+=money; return true;}
        return false;   
    }
    
    bool withdraw(int a, long long money) {
         if(a>=1 and a<=n and bal[a-1]>=money) {bal[a-1]-=money; return true;}
        return false;   
    }
};

/**
 * Your Bank object will be instantiated and called as such:
 * Bank* obj = new Bank(balance);
 * bool param_1 = obj->transfer(account1,account2,money);
 * bool param_2 = obj->deposit(account,money);
 * bool param_3 = obj->withdraw(account,money);
 */