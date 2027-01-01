#include <stdio.h>
#include <string.h>
#include <stdlib.h>
typedef struct person{
    int id;
    char * name;
    int age;
    int height;
    int weight;
} Person;

typedef struct persons{
    Person * arr;
    int size;
} Persons;

Persons * readFile(char * filename){
    FILE * fp=fopen(filename,"r");
    Person * arr=malloc(sizeof(Person));
    int size=1;
    int id;
    char name[100];
    int age;
    int height;
    int weight;
    int count=0;
    while(fscanf(fp,"%d,%[^,],%d,%d,%d\n",&id,name,&age,&height,&weight)==5){
        if(count+1>=size){
            size*=2;
            arr=realloc(arr,size*sizeof(Person));
        }
        arr[count].id=id;
        int ns=strlen(name);
        arr[count].name=calloc(ns+1,sizeof(char));
        strncpy(arr[count].name,name,ns);
        arr[count].age=age;
        arr[count].height=height;
        arr[count].weight=weight;
        count++;
    }
    Persons * p=malloc(sizeof(Persons));
    p->arr=arr;
    p->size=count;
    fclose(fp);
    return p;
}

void writeFile(char * filename,Persons *p){
    Person * arr = p->arr;
    int size=p->size;
    FILE * fp=fopen(filename,"w");
    for(int i=0;i<size;i++){
        fprintf(fp,"%d,%s,%d,%d,%d\n",arr[i].id,arr[i].name,arr[i].age,arr[i].height,arr[i].weight);
    }
    fclose(fp);
}

void insertionSortOnHt(Persons * p){
    Person * arr=p->arr;
    int size = p->size;
    for(int i=1;i<size;i++){
        for(int j=i;j>0;j--){
            if(arr[j-1].height>arr[j].height){
                Person temp=arr[j-1];
                arr[j-1]=arr[j];
                arr[j]=temp;
            }
            else break;
        }
    }
    return;
}

void insertionSortOnHtR(Person * arr,int size){
    if(size<=1) return;
    insertionSortOnHtR(arr,size-1);
    Person last=arr[size-1];
    int j=size-2;
    while(j>=0&&arr[j].height>last.height){
        arr[j+1]=arr[j];
        j--;
    }
    arr[j+1]=last;
}


int main(int argc, char * argv[]){
    char * filename=argv[1];
    Persons *p= readFile(filename);
    // insertionSortOnHt(p);
    insertionSortOnHtR(p->arr,p->size);
    char wFileName[100]="htSortedR_";
    strcat(wFileName,filename);
    writeFile(wFileName,p);
}