#include<stdio.h>
#include<unistd.h>
int main()
{
	printf("execlp:");
	//char *arg[]={"execlp.c",NULL};
	execlp("cat","DOG","execlp.c",NULL);
			
}
