#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<fcntl.h>
int main()
{
	char file1[20],file2[20];
	printf("entre the file name to copy from:");
	scanf("%s",file1);
	printf("Entre file to copy into :");
	scanf("%s",file2);
	int fd1,fd2;
	if((fd1=open(file1,O_RDONLY))<0)
	{
		printf("Error in opening file 1");
		exit(0);
	}
	if((fd2=open(file2,O_WRONLY|O_CREAT,0777))<0)
	{
		printf("Error in open or creating in file");
		exit(0);
	}
	char buffer[100],bufferWrite[100];
	int bytes,size;
	if((bytes=read(fd1,buffer,sizeof(buffer)))>0)
	{
		if(write(fd2,buffer,bytes)!=bytes)
		{
			printf("Error in write");
			close(fd1);
			close(fd2);
		}
	}
	//int size=write(fd2,buffer,bytes);
}

	
	
