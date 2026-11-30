class Cashier {
public:int cust = 0;
       int n,discount;
      unordered_map<int,int>mpp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for(int i=0;i<products.size();i++){
            mpp[products[i]] = prices[i];
        }
        
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cust++;
        bool d = false;
        if(cust%n==0) d = true;

        double total = 0.0;

        int sz = product.size();

        for(int i=0;i<sz;i++){
            total += mpp[product[i]] * amount[i];
        }

        if(d){
            
            total = total * (100-discount)/100;
        }

return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */