int firstUniqChar(char* s) {
    int len = strlen(s);
    
    for (int i = 0; i < len; i++) {
        bool isunique = true;
        for (int j = 0; j < len; j++) {  
            if (j != i && s[i] == s[j]) {
                isunique = false;
                break;                     
            }
        }
        if (isunique) {
            return i;
        }
    }
    return -1;
}