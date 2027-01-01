#include <stdlib.h>
#include <stdio.h>



int counting_sort(int * arr, int size, int place){
    int output[size];
    int count[10]={0};
    int tick=0;
    for(int i=0;i<size;i++){
        int digit=(arr[i]/place)%10;
        if(arr[i]/(place*10)!=0) tick=1;
        count[digit]++;
    }
    for(int i=1;i<10;i++){
        count[i]=count[i-1]+count[i];
    }
    for(int i=size-1;i>=0;i--){
        int digit=(arr[i]/place)%10;
        output[count[digit]-1]=arr[i];
        count[digit]--;
    }
    for(int i=0;i<size;i++)
    arr[i]=output[i];
    return tick;
}

void radix_sort(int * arr,int size){
    int place=1;
    while(counting_sort(arr,size,place))
    place*=10;
    return;
}

int max_bit(int * arr,int size){
    int max=arr[0];
    for(int i=1;i<size;i++){
        if(arr[i]>max) max=arr[i];
    }
    int bit=0;
    while(max>>bit) bit++;
    return bit-1;
}


void exchange_radix_sort(int * arr, int left, int right, int bit){
    if(left>=right||bit<0)
    return;
    int i=left;
    int j=right;
    while(i<=j)
    {
        while(i<=right&&((arr[i]>>bit)&1)==0)
            i++;
        while(j>=left&&((arr[j]>>bit)&1)==1)
            j--;
        if(i<j){
            int temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
            i++;
            j--;
        }
    }
    exchange_radix_sort(arr,left,j,bit-1);
    exchange_radix_sort(arr,i,right,bit-1);
}




void printArr(int *arr, int size){
    for(int i=0;i<size;i++){
        printf("[%d]: %d\n",i,arr[i]);
    }
    printf("Size of array is %d\n",size);
}

int main(){
    int nums[]={
        234,456,2475,25,25853,231,684,2572,96786,27472
    };
    int size=sizeof(nums)/sizeof(int);
    // radix_sort(nums,size);
    exchange_radix_sort(nums,0,size-1,max_bit(nums,size));
    printArr(nums,size);
}