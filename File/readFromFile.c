#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
int main()
{
	char buffer[100];
	int fd=open("hari.txt",O_RDONLY);
	int bytes=read(fd,buffer,sizeof(buffer)-1);
	buffer[bytes]='\0';
	printf("Content in file hari.txt is :\n%s",buffer);
}
