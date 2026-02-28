#include <stdio.h>

int findMax(int arr[], int n){
    if(n==0) return -1;
    int max = arr[0];
    for(int i=1;i<n;i++)
        if(arr[i]>max) max=arr[i];
    return max;
}

int main(){
    int arr[] = {1,2,3,4,5};
    printf("%d\n",findMax(arr,5));
}
