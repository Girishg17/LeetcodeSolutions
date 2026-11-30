class Cashier {
public:
    int call=1;
    int dis;
    int offer_interval;
    unordered_map<int,int>pri;
    vector<int>pro;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {

        dis=discount;
        offer_interval=n;

        pro=products;
        for (int i = 0; i < products.size(); i++) {
            pri[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
    double bill=0;
    for(int i=0 ;i<product.size();i++){
        bill=bill+amount[i]*pri[product[i]];
    }

    if(call%offer_interval == 0){
       bill = bill * (100 - dis) / 100.0;
    }
    call++;
    return bill;

    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */