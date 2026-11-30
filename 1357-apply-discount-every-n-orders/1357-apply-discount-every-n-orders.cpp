class Cashier {
public:
    unordered_map<int,int> priceMapping; 
    int n = 0; 
    int discount = 0; 
    int counter = 0; 
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i = 0; i < products.size(); i++){
            priceMapping[products[i]] = prices[i]; 
        }

        this -> n = n; 
        this -> discount = discount; 
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        this -> counter++;  
        double subTotal = 0; 
        for(int i = 0; i < product.size(); i++){
            subTotal += this -> priceMapping[product[i]]*amount[i]; 
        }

        if(counter % this->n == 0){
            subTotal = subTotal * ((float)(100 - this -> discount) / 100.0); 
        }
        return subTotal; 
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */