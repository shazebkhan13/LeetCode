class Cashier {
    int n,discount,customer=0;
    unordered_map<int,int> price;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices)
       : n(n),discount(discount){
        for(int i=0;i<products.size();i++) price[products[i]]=prices[i];
       }
    
    double getBill(vector<int> product, vector<int> amount) {
        customer++;
        long long bill=0;
        for(int i=0;i<product.size();i++){
            bill+=1LL*amount[i]*(price[product[i]]);
        }
        return customer%n?bill:bill*(100-discount)/100.0;
    } 
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */