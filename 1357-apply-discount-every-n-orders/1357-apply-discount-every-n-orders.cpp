class Cashier {
public:
    unordered_map<int,int> mp;
    int n;
    int dis;
    int cnt = 0;
    Cashier(int n, int discount, vector<int>& pro, vector<int>& pri) {
        this->n = n;
        this->dis = discount;

        mp.clear();

        for(int i=0;i<pro.size();i++){
            mp[pro[i]] =pri[i];
        }
    }
    
    double getBill(vector<int> pro, vector<int> amo) {
        cnt++;
        
        double sum = 0;
        int m = pro.size();

        for(int i=0;i<m;i++){
            sum+= amo[i] * mp[pro[i]];
        }

        if(cnt%n==0){
            sum = (sum * ((100.0-dis)/100.0));
        }
        return sum;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */