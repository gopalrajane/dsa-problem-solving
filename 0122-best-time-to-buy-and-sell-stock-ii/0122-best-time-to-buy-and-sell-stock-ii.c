int maxProfit(int* prices, int pricesSize) {
    int result = 0;

    for (int i = 0; i < pricesSize - 1; i++) {
        if (prices[i] < prices[i + 1]) {
            result += prices[i + 1] - prices[i];
        }
    }

    return result;
}
