#include<pthread.h>
#include<stdlib.h>
#include<stdio.h>

struct arguments{
	int a;
	char c;
};

int global=0;


void *thread1(void *arg)
{
	struct arguments * ag=(struct arguments*)arg;
	printf("\na1:%d\n",ag->a);
int local;
for(int i=0;i<10000;i++)
{
	local=global;
	local++;
	global=local;
}
}
void *thread2(void *arg)
{
	struct arguments * ag=(struct arguments*)arg;
	printf("\na2:%d\n",ag->a);
int local;
for(int i=0;i<10000;i++)
{
	local=global;
	local++;
	global=local;
}
}


int main()
{
	int local;
	pthread_t t1,t2;
	struct arguments argm;
	argm.a=10;
	argm.c='s';
	pthread_create(&t1,NULL,thread1,&argm);
	pthread_create(&t2,NULL,thread2,&argm);
	for(int i=0;i<10000;i++)
	{
		local=global;
		local++;
		global=local;
	}
	printf("Global:%d",global);
}
