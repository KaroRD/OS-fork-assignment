#include <unistd.h>
#include <stdio.h>
#include <sys/wait.h>

int main(){
	int pid;

	pid = fork();

	if(pid == 0){
		int child;
		child = execl("/usr/bin/grep", "grep", "laughing","/home/karapeta/assignments/fork/test.txt", NULL);

		
	}else{
		wait(NULL);
		printf("parent is done \n");

	}

	return 0;
}
