#include <stdio.h>
#include <string.h>

int check_password(const char *password) {
    if (strcmp(password, "LAB123") == 0) {
        return 1;
    }
    return 0;
}

int calculate_score(int a, int b) {
    return a + b;
}

int main() {
    printf("Digital Forensics Lab\n");

    printf("Sample Program Started\n");

    if (check_password("LAB123")) {
        printf("Access Granted\n");
    } else {
        printf("Access Denied\n");
    }

    int result = calculate_score(10, 20);

    printf("Calculation Result: %d\n", result);

    return 0;
}