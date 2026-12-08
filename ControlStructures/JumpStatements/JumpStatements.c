#include <stdio.h>

int main() {
    int i;
//break exits the current Loop
    for (i = 1; i <= 10; i++) {
        if (i == 5) {
            break;
        }

        printf("%d\n", i);
    }
    // contine statement switches to next statement
 for (i = 1; i <= 10; i++) {
        if (i == 5) {
            continue;
        }

        printf("%d\n", i);
    }

    //Go to : It is used to jump from one part of a program to another using a label.
        
    printf("Hello\n");
    goto second;
    printf("Welcome\n");
    second:
    printf("Learning C programming");

    return 0;
}