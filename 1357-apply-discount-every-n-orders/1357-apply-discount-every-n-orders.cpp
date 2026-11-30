class Cashier {
public:
    int nth ,discountn ;
    int count = 0;
    unordered_map<int,int>mp;
    // Cashier cashier = new Cashier;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        int n1  = products.size();
        int m  = prices.size();
        nth = n;
        discountn = discount; 
        for(int  i=0;i<n1;i++){
            mp[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        int n = product.size();
        int m = amount.size();
        double bill =0.0;
        for(int i=0;i<n;i++){
            bill+=(amount[i]*mp[product[i]]);
        }
        count++;
        if(count%nth == 0) bill = bill*(100-discountn)/100.0;
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */