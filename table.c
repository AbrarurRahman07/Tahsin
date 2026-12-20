
#include <stdio.h>
#include <pthread.h>

void *multiplication_table(void *arg) {
    int n = *(int *)arg;

    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return NULL;
}

int main() {
    pthread_t tid;
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    pthread_create(&tid, NULL, multiplication_table, &n);

    pthread_join(tid, NULL);

    printf("MAIN: Thread has finished.\n");

    return 0;
}
