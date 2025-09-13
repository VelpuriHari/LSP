#include<stdio.h>
#include<pthread.h>
int arr1[10],arr2[10],arr3[10];

int available1=1,available2=1;
void *thread1()
{
	for(int i=0;i<10;i++)
	{
		arr1[i]=i;
	}
	available1=0;
}

void *thread2()
{
	while(available1);
	for(int i=0;i<10;i++)
	{
		arr2[i]=arr1[i];
	}
	available2=0;
}
void *thread3()
{
	while(available2);
	for(int i=0,j=9;i<10;i++,j--){
		arr3[i]=arr2[j];
		//printf("%d ",arr2[i]);
	}
}
void wait(int *lock)
{
	while(*lock);
}
int main()
{
	pthread_t t1,t2,t3;
	pthread_create(&t1,NULL,thread1,NULL);
	//pthread_join(t1,NULL);
	wait(&available1);
	pthread_create(&t2,NULL,thread2,NULL);
	//pthread_join(t2,NULL);
	wait(&available2);
	pthread_create(&t3,NULL,thread3,NULL);
	pthread_join(t3,NULL);
	for(int i=0;i<10;i++)
	{
		printf(" %d %d %d \n",arr3[i],arr2[i],arr1[i]);
	}

}
