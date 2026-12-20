#include <stdio.h>
#include <pthread.h>
#include <stdlib.h>

void *factorial(void *arg) {
    int n = *(int *)arg;

    long *result = malloc(sizeof(long));

    *result = 1;

    for (int i = 1; i <= n; i++) {
        *result *= i;
    }

    pthread_exit(result);
}

int main() {
    pthread_t tid;
    int n = 5;
    long *res;

    pthread_create(&tid, NULL, factorial, &n);

    pthread_join(tid, (void **)&res);

    printf("Factorial of %d = %ld\n", n, *res);

    free(res);

    return 0;
}