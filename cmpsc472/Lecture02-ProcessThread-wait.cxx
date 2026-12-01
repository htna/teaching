#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
int main()
{
    pid_t pid = fork();
    if (pid == 0) {
        // Child process
        printf("Child is running\n");
        exit(7);
        printf("This will not be printed\n");
    } else {
        // Parent process
        int status;
        wait(&status);
        if (WIFEXITED(status)) {
            printf("Child returned %d\n",
                   WEXITSTATUS(status));
        }
    }
    return 0;
}

