#include <stdio.h>
#include <pthread.h>

void *worker(void *arg) {
    int id = *(int *)arg;

    printf("Thread %d: Hello!\n", id);

    return NULL;
}

int main() {
    pthread_t tid[3];

    int id[3] = {1, 2, 3};

    for (int i = 0; i < 3; i++) {
        pthread_create(&tid[i], NULL, worker, &id[i]);
    }

    for (int i = 0; i < 3; i++) {
        pthread_join(tid[i], NULL);
    }

    printf("MAIN: all threads have finished\n");

    return 0;
}