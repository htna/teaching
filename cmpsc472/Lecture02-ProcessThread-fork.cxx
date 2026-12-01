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
        printf("parent getpid() : %d\n", getpid() ); // current process's pid
        printf("parent pid      : %d\n", pid      ); // pid value
    } else {
        printf("child getppid(): %d\n", getppid()); // parent  process's pid
        printf("child getpid() : %d\n", getpid() ); // current process's pid
        printf("child pid      : %d\n", pid      ); // pid value
    }
    return 0;
}
