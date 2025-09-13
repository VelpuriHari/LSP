#include<stdio.h>
#include<pthread.h>
#include<stdlib.h>
void *sum(void *arg)
{
	int* a=(int*)arg;
	//int b=(int *)arg[0];
//	printf("Sum of a and b is:%d",a[0]+a[1]);
	int *res=malloc(sizeof(int));
	*res=a[0]+a[1];
//	return &res;
 	pthread_exit(res);
}
int main()
{
	int a[]={2,5};
	pthread_t t1;
	pthread_create(&t1,NULL,sum,a);
	int *result;
	pthread_join(t1,(void **)&result);
	printf("%d",*result);
}
