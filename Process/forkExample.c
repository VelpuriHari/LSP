#include<stdio.h>
#include<unistd.h>
int main()
{
	int pid,std;
	int a=10;
	if(fork())
	{
		printf("\nThis is Child Process");
		printf("\nchild a :%d",a);
		a=30;
	}
	else{
		printf("\nThis is parent process");
		printf("\nparent a: %d",a);
	}
	printf("\n%d",a);
}

