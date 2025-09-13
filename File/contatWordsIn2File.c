#include<stdio.h>
#include<string.h>
#include<fcntl.h>
#include<unistd.h>
#include<stdlib.h>
int main()
{
	int fd1,fd2,fd3;
	fd1=open("hari.txt",O_RDONLY);
	fd2=open("veerendra.txt",O_RDONLY);
	if(fd1<0 || fd2<0)
	{
		printf("Error in opening in file");
		exit(0);
	}
	fd3=open("result.txt",O_CREAT|O_WRONLY,0777);
	char buffer1[100],buffer2[100],result[200]="";
	int bytes1,bytes2;
	bytes1=read(fd1,buffer1,sizeof(buffer1));
	bytes2=read(fd2,buffer2,sizeof(buffer2));
	buffer1[strcspn(buffer1,"\n")]='\0';
	buffer2[strcspn(buffer2,"\n")]='\0';
/*	char *save1,*save2;
	char *tok1=strtok_r(buffer1," ",&save1);
	char *tok2=strtok_r(buffer2," ",&save2);
	//char *save1,*save2;
	while(tok1!=NULL || tok2!=NULL)
	{
		if(tok1!=NULL)
		{
			strcat(result,tok1);
			strcat(result," ");
		}
		if(tok2!=NULL)
		{
			strcat(result,tok2);
			strcat(result," ");
		}
		tok1=strtok_r(NULL," ",&save1);
		tok2=strtok_r(NULL," ",&save2);
	}
	result[strlen(result)-1]='\0';
//	printf("\n%s",result);
	printf(" %ld",write(fd3,result,strlen(result)));
	*/
	int idx1=0,idx2=0;
	int i=0,j=0;
	while(i<bytes1 || j<bytes2)
	{
		if(buffer1[i] != ' ')
		{
			i++;
		}
		else{
			buffer1[i]='\0';
			//printf("*%s ",&buffer1[idx1]);
		}
		if(buffer2[j]!=' ')
		{
			j++;
		}
		else{
			buffer2[j]='\0';
		}
		if(buffer1[i]=='\0' && buffer2[j]=='\0')
		{
			//printf("-%s",&buffer1[idx1]);
			strcat(result,&buffer1[idx1]);
			strcat(result," ");
			strcat(result,&buffer2[idx2]);
			strcat(result," ");
			i++;
			j++;
			idx1=i;
			idx2=j;
		}
	}
	printf("%s",result);


}

