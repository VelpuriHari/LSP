#include<stdio.h>
int main()
{
	FILE *fptr=fopen("sample.txt","r");
	FILE *fptr2=fopen("result.txt","w");
	int i=0;
	char c,n='2';
	putc('1',fptr2);
	while(( c=fgetc(fptr))!=EOF)
	{
		putc(c,fptr2);
		if(c=='\n')
		{
			printf("%d",i);		
			putc(n,fptr2);
			n++;
		}
	}
}
