#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main()
{
    pid_t pid = fork();
    if(pid > 0)
    {
        printf("parent: %d, child(%d)\n", getpid(), pid);
        sleep(2);
        int test;
        pid_t wpid = wait(&test);
        printf("parent: wait child(%d)\n", wpid);
        printf("parent: term status %d\n", WEXITSTATUS(test));
        printf("parent: terminated\n");
    } else {
        printf("child: %d, parent(%d)\n", getpid(), getppid());
        printf("child: terminated\n");
        exit(2);
        printf("child: test terminated\n");
    }
    return 0;
}
