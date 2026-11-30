class Cashier {
public:
    int n, discount;
    unordered_map<int, int> price;
    int cnt = 0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;

        for (int i = 0; i < products.size(); i++)
            price[products[i]] = prices[i];
    }

    double getBill(vector<int> product, vector<int> amount) {
        double total = 0;

        for (int i = 0; i < product.size(); i++)
            total += price[product[i]] * amount[i];

        cnt++;

        if (cnt % n == 0)
            total -= total * discount / 100.0;

        return total;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna