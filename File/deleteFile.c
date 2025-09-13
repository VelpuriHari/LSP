#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
int main()
{
	char file[20];
	printf("Entre the file name to delete:");
	scanf("%s",file);
	if(unlink(file)==0){
		printf("Deleted");
	}
else{
	printf("Error");
}
}
