#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
#include<dirent.h>

int main()
{
	DIR *dir;
	struct dirent *next;
	dir=opendir(".");
	while((next=readdir(dir))!=NULL)
	{
		printf("\n%s",next->d_name);
	}
}
