#include <stdlib.h>
#include <string.h>

char* addBinary(char* a, char* b) {
    int i = strlen(a) - 1;
    int j = strlen(b) - 1;
    
    int maxLen = (i > j ? i : j) + 2;
    char* result = (char*)malloc((maxLen + 1) * sizeof(char));
    
    int k = maxLen;
    result[k--] = '\0';
    
    int carry = 0;
    

    while (i >= 0 || j >= 0 || carry > 0) {
        int sum = carry;
        
        if (i >= 0) {
            sum += a[i--] - '0';
        }
        if (j >= 0) {
            sum += b[j--] - '0';
        }
        
        result[k--] = (sum % 2) + '0';
        carry = sum / 2;              
    }
    
    if (k == 0) {
        memmove(result, result + 1, maxLen);
    }
    
    return result;
}
