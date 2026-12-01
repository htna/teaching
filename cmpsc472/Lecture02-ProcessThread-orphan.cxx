#include <sys/types.h>
#include <unistd.h>
#include <stdio.h>

int main()
{
    pid_t pid = fork();
    if(pid > 0)
    {
        printf("parent: %d, child(%d)\n", getpid(), pid);
        sleep(3);
        printf("parent: terminated\n");
    } else {
        printf("child: %d, parent(%d)\n", getpid(), getppid());
        sleep(6);
        printf("child: %d, parent(%d)\n", getpid(), getppid()); // Process will be reparented
        printf("child: terminated\n");
    }
    return 0;
}
