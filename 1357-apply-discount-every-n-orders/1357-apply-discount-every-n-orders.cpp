class Cashier {
public:
    unordered_map<int,int> mp;
    int N, oc = 0;
    double d;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        N = n;
        d = discount;
        for(int i=0;i<products.size();i++) mp[products[i]] = prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        oc++;
        int size = product.size();
        double amt = 0;
        for(int i=0;i<size;i++) amt += (mp[product[i]] * amount[i]);
        if(oc % N == 0) amt  = amt * ((100.0 - d) / 100.0);
        return amt;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */