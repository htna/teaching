#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
int main()
{
    pid_t pid = fork();
    if(pid < 0)
    {
        return 1;
    }
    else if(pid == 0)
    {
        char* const argv[] = {"/usr/bin/echo", "hello"};
        execv("/usr/bin/echo", argv);
        printf("This will not be printed\n");
    }
    else
    {
        wait(NULL);
    }
    return 0;
}
