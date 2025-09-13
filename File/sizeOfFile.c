#include<stdio.h>
#include<unistd.h>
#include<sys/stat.h>
#include<fcntl.h>
int main()
{
	struct stat s;
	char file[100];
	printf("Entre the file name:");
	scanf("%s",file);
	int fd;
	if(( fd=open(file,O_RDONLY))>0)
	{
		off_t size=lseek(fd,0,SEEK_END);
		printf("Size :%ld",size);
	}
	stat(file,&s);
	printf("\nSize:%ld",s.st_size);
}
