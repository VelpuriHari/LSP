#include<stdio.h>
#include<math.h>
#include<pthread.h>
#include<stdlib.h>
void *squ(void *arg)
{
	int *num=(int *)arg;
	int *res=malloc(sizeof(int));
	*res=sqrt(*num);
	pthread_exit(res);
}
int main()
{
	int a=25;
	pthread_t t1;
	pthread_create(&t1,NULL,squ,&a);
	int *res;
	pthread_join(t1,(void **)&res);
	printf("Square root:%d",*res);
}
