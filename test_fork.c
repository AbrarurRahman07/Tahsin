#include <stdio.h>
#include <unistd.h>

int main() {

    printf("Before fork\n");
    printf("Jahid is NIgga\n");
    printf("Hi Tahsin\n");

    fork();

    printf("After fork\n");
    printf("Hello bby\n");

    return 0;
}