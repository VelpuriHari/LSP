#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
int main()
{
	char file[20];
	printf("Entre the file name to search :");
	scanf("%s",file);
	int fd=open(file,O_RDONLY);
	if(fd>0)
	{
		printf("File Exists");
	}
	else{
		printf("File Not Exixt");
	}
}
