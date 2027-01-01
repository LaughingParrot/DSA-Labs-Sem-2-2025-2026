#include <stdio.h>
#include <stdlib.h>

int * readFile(FILE ** file,int *count){
    FILE * fp=*file;
    int n=*count;
    int x=fscanf(fp,"%d,",&n);
    if(x==EOF||x!=1) return NULL;
    fgetc(fp);
    int * arr=calloc(n,sizeof(int));
    for(int i=0;i<n;i++){
        fscanf(fp,"%d",&arr[i]);
    }
    fscanf(fp,"]\n");
    *file=fp;
    *count=n;
    return arr;
}


void printArr(int * arr,int size){
    for(int i=0;i<size;i++){
        printf("[%d]: %d\n",i,arr[i]);
    }
    puts("Printing complete");
}

void countingFreq(int * arr,int size,int ** freq,int a,int b,int query){
    *freq=calloc(b-a+1,sizeof(int));
    int fsize=b-a+1;
    for(int i=0;i<fsize;i++) (*freq)[i]=0;
    for(int i=0;i<size;i++){
        if(arr[i]>=a&&arr[i]<=b){
            (*freq)[arr[i]-a]++;
        }
    }
}


int main(){
    FILE * fp=fopen("n_integers.txt","r");
    int size;
    int *arr=NULL;
    int count=0;
    int query;
    int a,b;
    puts("Provide range:");
    scanf("%d %d",&a,&b);
    getchar();
    int **freq=calloc(10,sizeof(int *));
    int fsize=10;
    while((arr=readFile(&fp,&size))!=NULL){
        if(count+1>=fsize){
            fsize*=2;
            freq=realloc(freq,fsize*sizeof(int*));
        }
        countingFreq(arr,size,&freq[count],a,b,query);
        count++;
    }
    char star[50];
    while(1){
        puts("Enter the query:");
        if (!fgets(star, sizeof(star), stdin))
        break;  // EOF
        if(star[0]=='\n') break;
        sscanf(star,"%d",&query);
        puts("Query is:");
        if(query<a||query>b){
            puts("out of range");
            return -1;
        }
        for(int i=0;i<count;i++){
            int boolean=freq[i][query];
            printf("%s in array %d\n",boolean?"    present":"not present",i);
        }
    }
    return 1;
}