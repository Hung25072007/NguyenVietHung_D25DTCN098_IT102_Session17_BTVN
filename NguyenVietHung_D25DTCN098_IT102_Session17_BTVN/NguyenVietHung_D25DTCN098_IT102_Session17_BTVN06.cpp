#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    char word[50];
    char longest[50];
    int i = 0, j = 0;
    int maxLen = 0;

    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);

    if (str[strlen(str) - 1] == '\n')
        str[strlen(str) - 1] = '\0';

    while (1) {
        if (str[i] != ' ' && str[i] != '\0') {
            word[j++] = str[i]; 
        } else {
            word[j] = '\0'; 

            if (strlen(word) > maxLen) { 
                maxLen = strlen(word);
                strcpy(longest, word);  
            }
            j = 0; 
        }

        if (str[i] == '\0') 
		break; 
        i++;
    }

    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d\n", maxLen);

    return 0;
}

