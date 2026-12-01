// g++ pthreadtest.cxx
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <iostream>
using namespace std;

void* calc( void* arg );
const int n = 10;
int main()
{
    int* arr = new int[n];
    for(int i=0; i<n; i++) arr[i] = i;

    pthread_t tid1, tid2;
    pthread_attr_t attr1, attr2;
    // set the default attributes of the threads
    pthread_attr_init( &attr1 );
    pthread_attr_init( &attr2 );
    // create threads
    pthread_create( &tid1, &attr1, calc, arr     );
    pthread_create( &tid2, &attr2, calc, arr+n/2 );
    // wait for the threads to exit
    int* ret1;
    int* ret2;
    pthread_join( tid1, (void**)&ret1 );
    pthread_join( tid2, (void**)&ret2 );
    // delete thread attributes
    pthread_attr_destroy( &attr1 );
    pthread_attr_destroy( &attr2 );

    int sum = *ret1 + *ret2;
    cout << sum << endl;

    delete ret1;
    delete ret2;
    delete[] arr;

    return 0;
}
void* calc(  void* arg )
{
    int* arr = (int*) arg;
    int* sum = new int;
    for(int i=0; i<n/2; i++ ) {
        // cout << "p " << i << ";" << endl;
        *sum += arr[i];
    }
    return sum;
}
