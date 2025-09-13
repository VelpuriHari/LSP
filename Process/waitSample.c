#include<stdio.h>
#include<sys/wait.h>
#include<unistd.h>
#include<stdlib.h>
int main()
{
	if(fork()==0)
	{
		printf("Child");
		exit(0);
	}
	else{
		printf("\nParent");
		int status;
		int pid=wait(&status);
		printf("\nChild %d Terminated wiht status :%d",pid,WIFEXITED(status));
	}
}
