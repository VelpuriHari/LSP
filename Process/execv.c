#include<stdio.h>
#include<unistd.h>
int main()
{
	printf("Execv:\n");
	char *args[]={"ls","-l",NULL};
	execv("/bin/ls",args);
	printf("\nFailed");
}
