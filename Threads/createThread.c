#include<stdio.h>
#include<pthread.h>

void * thread1()
{
	printf("Hello world");
}
int main()
{
pthread_t thread;
pthread_create(&thread,NULL,thread1,NULL);
pthread_join(thread,NULL);
}
