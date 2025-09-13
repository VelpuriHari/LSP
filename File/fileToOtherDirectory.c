#include<stdio.h>
#include<unistd.h>
int main()
{
	char scr[20],des[20];
	printf("Entre the file name:");
	scanf("%s",scr);
	printf("Entre the desination file path name");
	scanf("%s",des);
	if(rename(scr,des)==0)
		printf("success");
	else
		printf("Error");
}
