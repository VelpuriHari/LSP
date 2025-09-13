#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/stat.h>
int main()
{
	if(mkdir("Test",0666)==0){
	//if(fd<0)
	
		printf(" created Directoy");
	}
	else{
		printf("Directory error  Crreted");
	}
}
