bool isPowerOfThree(int n) {
    if (n <= 0) {
        return false;
    }

    long result = 1;

    while (result < n) {
        result *= 3;
    }

    return result == n;
}
