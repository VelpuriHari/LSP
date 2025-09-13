#include<stdio.h>
#include<pthread.h>
void *thread1(void * arg)
{
	int a=*(int *)arg;
	printf("\nThread  a:%d",a);
}
void *thread2()
{
	//int a=*(int *)arg;
	printf("\nThread 2 ");
}
void *thread3()
{
	//int a=*(int *)arg;
	printf("\nThread 3 ");
}
void *thread4()
{
	//int a=*(int *)arg;
	printf("\nThread 4 ");
}
int main()
{
	pthread_t t[4];
	int a[4];
	for(int i=0;i<4;i++)
	{
		 a[i]=i+1;
		pthread_create(&t[i],NULL,thread1,&a[i]);
	}
//	pthread_create(&t1,NULL,thread1,&a);
//	pthread_create(&t2,NULL,thread2,NULL);
//	pthread_create(&t3,NULL,thread3,NULL);
//	pthread_create(&t4,NULL,thread4,NULL);
  	for(int i=0;i<4;i++)
	{
		pthread_join(t[i],NULL);
	}
}

