#include<stdio.h>
#include<errno.h>
//#include<sys/types.h>
#include<unistd.h>
int main()
{
	printf("cat execl.c as parameter");
	execl("/bin/cat","cat","execl.c",NULL);
	printf("Error : %s",strerror(errno));
}
