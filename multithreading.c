#include <stdio.h>
#include <unistd.h>
#include <pthread.h>

#define MAX 30

int arr[MAX], left[MAX], right[MAX], sorted[MAX];
int n, mid;

void *sortingthread(void *arg);
void *mergethread(void *arg);


int main()
{
    pthread_t thread1, thread2, merge;

    printf("Enter the number of elements : ");
    scanf("%d", &n);

    if (n < 1 || n > MAX)
    {
        printf("nvalid array size\n");
        return 1;
    }

    printf("Enter all elements : ");
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    mid=n/2;

    for(int i=0; i<mid; i++){
        left[i] = arr[i];
    }
    for(int i=mid; i<n; i++){
        right[i-mid] = arr[i];
    }

    pthread_create(&thread1, NULL, sortingthread, left);
    pthread_create(&thread2, NULL, sortingthread, right);

    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);

    pthread_create(&merge, NULL, mergethread, NULL);
    pthread_join(merge, NULL);

    printf("Sorted list : ");
    for(int i=0; i<n; i++){
        printf("%d ", sorted[i]);
    }


}


void *sortingthread(void *arg){

    int *a = (int *)arg;
    int size;

    if(a==left){
        size=mid;
    } else{
        size = n-mid;
    }
    for(int i=0; i<size-1; i++){
        for(int j=0; j<size-i-1; j++){
            if(a[j]>a[j+1]){
                int temp = a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }


}

void *mergethread(void *arg){
    int i=0, j=0, k=0;

    while(i<mid && j<n-mid){
        if(left[i]<right[j]){
            sorted[k++]=left[i++];
        } else{
            sorted[k++] = right[j++];
        }
    }

    while(i<mid){
        sorted[k++] = left[i++];
    }

    while(j<n-mid){
        sorted[k++] = right[j++];
    }

}