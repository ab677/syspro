#include <stdio.h>
#include <signal.h>
#include <unistd.h>
#include <stdlib.h>

void (*signal(int signo, void (*func)(int)))(int)
{
    struct sigaction act, oldact;

    act.sa_handler = func;

    sigemptyset(&act.sa_mask);

    act.sa_flags = 0;

    if (sigaction(signo, &act, &oldact) < 0)
        return SIG_ERR;

    return oldact.sa_handler;
}

void alarmHandler(int signo);

int main()
{
    signal(SIGALRM, alarmHandler);

    alarm(5);

    short i = 0;

    while (1) {
        sleep(1);
        i++;
        printf("%d second\n", i);
    }

    printf("end\n");

    return 0;
}

void alarmHandler(int signo)
{
    printf("Wake up\n");
    exit(0);
}

