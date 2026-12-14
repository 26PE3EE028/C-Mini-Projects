#include <stdio.h>
#include <string.h>

void caesarCipher(char *str, int shift);

int main() {
    char message[256];
    int shift, choice;

    printf("=== Caesar Cipher Encryption/Decryption Tool ===\n");
    printf("1. Encrypt a message\n");
    printf("2. Decrypt a message\n");
    printf("Choose an option: ");
    scanf("%d", &choice);
    getchar();

    if (choice != 1 && choice != 2) {
        printf("Invalid choice.\n");
        return 1;
    }

    printf("Enter your message: ");
    fgets(message, sizeof(message), stdin);
    message[strcspn(message, "\n")] = '\0';

    printf("Enter shift key (1-25): ");
    scanf("%d", &shift);

    shift = shift % 26;
    if (choice == 2) {
        shift = -shift; // Reverse shift for decryption
    }

    caesarCipher(message, shift);

    printf("Result: %s\n", message);
    return 0;
}

void caesarCipher(char *ptr, int shift) {
    while (*ptr != '\0') {
        if (*ptr >= 'A' && *ptr <= 'Z') {
            *ptr = ((*ptr - 'A' + shift + 26) % 26) + 'A';
        } else if (*ptr >= 'a' && *ptr <= 'z') {
            *ptr = ((*ptr - 'a' + shift + 26) % 26) + 'a';
        }
        ptr++; // Advance pointer to next character
    }
}
