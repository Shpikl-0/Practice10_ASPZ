#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

#define N 5

int main(void) {
    for (int i = 1; i <= N; i++) {
        pid_t pid = fork();
        if (pid == -1) { perror("fork"); return 1; }

        if (pid == 0) {
            printf("Child #%d, PID = %d\n", i, getpid());
            exit(0);
        }
    }

    for (int i = 0; i < N; i++) {
        wait(NULL);
    }
    printf("Parent: all %d children finished.\n", N);
    return 0;
}
