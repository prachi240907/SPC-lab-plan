#include <stdio.h>
#include <string.h>

int main() {
    char s1[30] = "Hello";
    char s2[30] = "World";
    char copyStr[30];
    int choice = 2;

    printf("1.strlen  2.strcat  3.strcpy  4.strcmp  5.reverse\n");
    printf("Choice: %d\n", choice);

    switch (choice) {
        case 1:
            printf("Length of s1 = %zu\n", strlen(s1));
            break;
        case 2:
            strcat(s1, " ");
            strcat(s1, s2);
            printf("Joined string = %s\n", s1);
            break;
        case 3:
            strcpy(copyStr, s2);
            printf("Copied string = %s\n", copyStr);
            break;
        case 4:
            printf("Compare result = %d\n", strcmp(s1, s2));
            break;
        case 5: {
            int len = strlen(s1);
            printf("Reversed: ");
            for (int i = len - 1; i >= 0; i--) {
                printf("%c", s1[i]);
            }
            printf("\n");
            break;
        }
        default:
            printf("Wrong choice\n");
    }

    return 0;
}