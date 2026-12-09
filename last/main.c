#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int n=3;
int main(){
	pid_t pid;
	int status;
	int b;
	printf("type num of childs : ");
	scanf("%d", &b);
	for (int i = 1; i <=b; i++) {
		int a = i - 1;
		pid = fork();
		sleep(i);
		if (pid == 0) {
			printf("[Child %d] : Started! pid=%d, sleep=%d\n", a, getpid(), i);
			exit(0);
		}
	}
	for (int i = 1; i <= n; i++) {
		int a = i - 1;
		if (pid == 0) {
			printf("[Child %d] : Killed! pid=%d, sleep=%d\n", a, getpid(), i);
			exit(0);
		}}
	printf("parent killed - last child id = %d\n", getpid());
return 0;
}

