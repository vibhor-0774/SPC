<<<<<<< HEAD
#include <stdio.h>

int main() {
    int n = 5, i, j;

    for (int i = 0; i < n / 2; i++) {
        for (int j = 0; j < n; j++) {
            if (j == i || j == n - i - 1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    // Lower part of Y
    for (int i = n / 2; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j == n / 2)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
=======
#include <stdio.h>

int main() {
    int n = 5, i, j;

    for (int i = 0; i < n / 2; i++) {
        for (int j = 0; j < n; j++) {
            if (j == i || j == n - i - 1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    // Lower part of Y
    for (int i = n / 2; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j == n / 2)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
>>>>>>> fb80c6a405e68d88985bcaaf2fd1a62b475c9cbf
}