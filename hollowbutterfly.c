<<<<<<< HEAD
#include <stdio.h>
int main() {
    int n = 5, i, j;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            if (j == 1 || j == i)
                printf("*");
            else
                printf(" ");
        }

        for (j = 1; j <= 2 * (n - i); j++)
            printf(" ");

        for (j = 1; j <= i; j++) {
            if (j == 1 || j == i)
                printf("*");
            else
                printf(" ");
        }

        printf("\n");
    }

    for (i = n; i >= 1; i--) {
        for (j = 1; j <= i; j++) {
            if (j == 1 || j == i)
                printf("*");
            else
                printf(" ");
        }

        for (j = 1; j <= 2 * (n - i); j++)
            printf(" ");

        for (j = 1; j <= i; j++) {
            if (j == 1 || j == i)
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

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= i; j++) {
            if (j == 1 || j == i)
                printf("*");
            else
                printf(" ");
        }

        for (j = 1; j <= 2 * (n - i); j++)
            printf(" ");

        for (j = 1; j <= i; j++) {
            if (j == 1 || j == i)
                printf("*");
            else
                printf(" ");
        }

        printf("\n");
    }

    for (i = n; i >= 1; i--) {
        for (j = 1; j <= i; j++) {
            if (j == 1 || j == i)
                printf("*");
            else
                printf(" ");
        }

        for (j = 1; j <= 2 * (n - i); j++)
            printf(" ");

        for (j = 1; j <= i; j++) {
            if (j == 1 || j == i)
                printf("*");
            else
                printf(" ");
        }

        printf("\n");
    }

    return 0;
>>>>>>> fb80c6a405e68d88985bcaaf2fd1a62b475c9cbf
}