#include<stdio.h>
#include<dirent.h>
int main()
{
	DIR *d;
	d=opendir("./est");
	if(d>0)
	{
		printf("Directory is present");
	}
	else{
		printf("Not present");
	}
}
