class Cashier {
public:
    unordered_map<int, int> mp;

    int n, discount, cnt = 0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;

        int m = products.size();

        for(int i = 0; i < m; i++) 
            mp[products[i]] = prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        int m = product.size();

        double bill = 0;

        for(int i = 0; i < m; i++) 
            bill += amount[i] * mp[product[i]];

        cnt++;

        if(cnt % n == 0) bill -= bill * discount / 100;

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */