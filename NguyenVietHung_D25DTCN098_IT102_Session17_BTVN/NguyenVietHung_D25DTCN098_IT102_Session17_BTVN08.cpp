#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[100];
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;

    printf("Nhap mat khau: ");
    fgets(password, sizeof(password), stdin); 

    int len = strlen(password);
    if (password[len - 1] == '\n') {
        password[len - 1] = '\0';
        len--;
    }

    for (int i = 0; i < len; i++) {
        if (isupper(password[i]))
            hasUpper = 1;
        else if (islower(password[i]))
            hasLower = 1;
        else if (isdigit(password[i]))
            hasDigit = 1;
        else if (!isalnum(password[i]))
            hasSpecial = 1;
    }

    if (len >= 8 && hasUpper && hasLower && hasDigit && hasSpecial)
        printf("Hop le\n");
    else
        printf("Khong hop le\n");

    return 0;
}

