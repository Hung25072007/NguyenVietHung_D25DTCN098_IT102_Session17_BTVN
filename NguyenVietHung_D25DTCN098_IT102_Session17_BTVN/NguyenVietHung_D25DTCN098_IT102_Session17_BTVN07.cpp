#include <stdio.h>
#include <string.h>

int main() {
    char A[200], B[100];

    printf("Nhap chuoi A: ");
    fgets(A, sizeof(A), stdin);

    printf("Nhap chuoi B: ");
    fgets(B, sizeof(B), stdin);

    if (A[strlen(A) - 1] == '\n') A[strlen(A) - 1] = '\0';
    if (B[strlen(B) - 1] == '\n') B[strlen(B) - 1] = '\0';

    if (strstr(A, B) != NULL)
        printf("Co\n");
    else
        printf("Khong\n");

    return 0;
}

