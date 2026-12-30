#include <stdio.h>
#include <string.h>

int main() {
    char binary[65], onesComp[65], twosComp[65];
    int i, carry = 1, length;

    
    printf("Enter a binary number: ");
    scanf("%s", binary);

    length = strlen(binary);

    
    for (i = 0; i < length; i++) {
        if (binary[i] == '1') {
            onesComp[i] = '0';
        } else if (binary[i] == '0') {
            onesComp[i] = '1';
        } else {
            printf("Invalid binary input.\n");
            return 1;
        }
    }
    onesComp[length] = '\0';

    
    for (i = length - 1; i >= 0; i--) {
        if (onesComp[i] == '1' && carry == 1) {
            twosComp[i] = '0';
        } else if (onesComp[i] == '0' && carry == 1) {
            twosComp[i] = '1';
            carry = 0;
        } else {
            twosComp[i] = onesComp[i];
        }
    }
    twosComp[length] = '\0';

    
    printf("1's complement: %s\n", onesComp);
    printf("2's complement: %s\n", twosComp);

    return 0;
}
