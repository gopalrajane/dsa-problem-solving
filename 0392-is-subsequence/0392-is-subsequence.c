bool isSubsequence(char* s, char* t) {
    int sLen = strlen(s);
    int tLen = strlen(t);

    if (sLen == 0) {
        return true;
    }

    int count = 0;
    int i = 0;
    int j = 0;

    while (i < sLen && j < tLen) {
        if (s[i] == t[j]) {
            count++;
            i++;
        }
        j++;
    }

    if (count == sLen) {
        return true;
    }

    return false;
}