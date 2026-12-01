// C program to demonstrate Orphan process 
#include<stdio.h>
#include<sys/types.h>
#include<unistd.h>

int main()
{
    int pid = fork();
    if(pid > 0)
    {
        sleep(3);
        printf("parent: pid = %d, parent pid = %d\n",getpid(),getppid());
        printf("parent: terminate\n");
    }
    else
    {
        printf("child: pid = %d, parent pid = %d\n",getpid(),getppid());
        sleep(6);
        printf("child: pid = %d, parent pid = %d\n",getpid(),getppid());
    }
    return 0;
}

