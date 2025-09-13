#include<stdio.h>
#include<sys/wait.h>
#include<unistd.h>
//int g=10;
int main()
{
	int g=10;
	int pid=vfork();
	if(pid==0)
	{

		printf("\nchild");
	//	printf("\ng:%d",g);
	}
	else{
		//g=10+5;
		printf("Parent");
		printf("\ng:%d",g);
	}
}
