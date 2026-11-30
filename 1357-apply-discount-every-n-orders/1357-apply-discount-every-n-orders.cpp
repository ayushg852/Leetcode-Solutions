class Cashier {
public:
    int n;
    int discount;
    unordered_map<int,int> m;
    int c=0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;
        for(int i=0;i<products.size();i++)
        m[products[i]]=prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        int d=0;
        c++;
        if(c==n)
        {
            c=0;
            d=discount;
        }
        double ans=0;
        for(int i=0;i<product.size();i++)
        ans+=m[product[i]]*amount[i];
        ans=ans*(100-d)/100;
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */