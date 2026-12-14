#include <stdio.h>
#include <pthread.h>
long counter=0;pthread_mutex_t lock=PTHREAD_MUTEX_INITIALIZER;
void*worker(void*arg){for(int i=0;i<100000;i++){pthread_mutex_lock(&lock);counter++;pthread_mutex_unlock(&lock);}return arg;}
int main(void){pthread_t a,b;pthread_create(&a,NULL,worker,NULL);pthread_create(&b,NULL,worker,NULL);pthread_join(a,NULL);pthread_join(b,NULL);printf("Final counter: %ld\n",counter);pthread_mutex_destroy(&lock);return 0;}