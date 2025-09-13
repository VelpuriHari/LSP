#include<stdio.h>
#include<unistd.h>
int main()
{
	char *arg[]={"ls","-l",NULL};
	execvp("lsp",arg);
	printf("Error ");
}
