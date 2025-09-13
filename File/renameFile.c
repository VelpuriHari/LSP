#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
int main()
{
	char old[20],new[20];
	printf("Enter current file name:");
	scanf("%s",old);
	printf("Entre new file name:");
	scanf("%s",new);
	if(rename(old,new)==0)
	{
		printf("Renamed");
	}
	else{
		printf("Error in Rename");
	}
}
	
