#include<stdio.h>
#include<pthread.h>
#include<unistd.h>
void * thread1()
{
	for(int i=1;i<=5;i++)
	{
		printf(" %d",i);
		sleep(1);
	}
}
void * thread2()
{
	for(int i=6;i<=10;i++)
	{
		printf(" %d",i);
		sleep(1);
	}
}
int main()
{
	pthread_t t[2];
	pthread_create(&t[0],NULL,thread1,NULL);
	pthread_create(&t[1],NULL,thread2,NULL);
	for(int i=0;i<2;i++)
	{
		pthread_join(t[i],NULL);
	}
}
