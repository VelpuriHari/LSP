#include<stdio.h>
int main()
{
	FILE *fp=fopen("sample.txt","r");
	int i=0,j=0;
	char c;
	c=fgetc(fp);
	i=c;
	printf("%c",c);
	while((c=fgetc(fp))!=EOF)
	{
		if(i==c)
		{
		  j++;
		}
		else{
			if(j==0)
			{
				printf("%c",c);
				
			}
			else{
				printf("%d",j);
				j=0;
			}
			i=c;
		}
	}
}


