bool isPowerOfFour(int n) {
    if (n <= 0) {
        return false;
    }

    long result = 1; // Initialize to 3^0, use long to prevent overflow

    while (result < n) {
        result *= 4;
    }

    return result == n;
}