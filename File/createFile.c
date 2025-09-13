#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>

int main()
{
	int fd=open("hari.txt",O_WRONLY|O_CREAT,0666);
       char msg[]="HElo this is hari";
	write(fd,msg,sizeof(msg));
 close(fd);
} 
