// LeetCode 1357
#include <iostream>
#include <vector>

using std::vector, std::cout, std::endl;

static int n = 3;
static int discount = 50;
static vector<int> products { 1, 2, 3, 4, 5, 6, 7 };
static vector<int> prices { 100, 200, 300, 400, 300, 200, 100 };

namespace Solution {
    class Cashier {
        public:
            Cashier(int _n, int _discount, vector<int>& _products, vector<int>& _prices);
            double getBill(vector<int> product, vector<int> amount);
        private:
            int customerId;
            int n;
            int discount;
            vector<int> map;
    };
    
    Cashier::Cashier(int _n, int _discount, vector<int>& _products, vector<int>& _prices) : n(_n), discount(_discount), map(201, 0), customerId(1) {
        for (int i=0; i<_products.size(); i++)
            map[_products[i]] = _prices[i];
    }

    double Cashier::getBill(vector<int> product, vector<int> amount) {
        double bill = 0;
        for (int i=0; i<product.size(); i++)
            bill += (map[product[i]] * amount[i]);
        
        if (customerId == n) {
            customerId = 0;
            bill *= ((double)(100 - discount) / 100.0);
        }

        customerId++;
        return bill;
    }
}

int main(){
    using namespace Solution;
    Cashier obj(n, discount, products, prices);
    cout << obj.getBill(vector<int>{ 1, 2 }, vector<int> { 1, 2 }) << endl;
    cout << obj.getBill(vector<int>{ 3, 7 }, vector<int>{ 10, 10 }) << endl;
    cout << obj.getBill(vector<int>{ 1, 2, 3, 4, 5, 6, 7 }, { 1, 1, 1, 1, 1, 1, 1 }) << endl;
    cout << obj.getBill(vector<int>{ 4 }, vector<int>{ 10 }) << endl;
    cout << obj.getBill(vector<int>{ 7, 3 }, vector<int>{ 10, 10 }) << endl;
    cout << obj.getBill(vector<int>{ 7, 5, 3, 1, 6, 4, 2 }, vector<int>{ 10, 10, 10, 9, 9, 9, 7 }) << endl;
    cout << obj.getBill(vector<int>{ 2, 3, 5 }, vector<int>{ 5, 3, 2 }) << endl;
    return 0;
}