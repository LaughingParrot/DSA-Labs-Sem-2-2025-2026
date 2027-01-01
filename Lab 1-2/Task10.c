#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct student{
    const char *id;
    float cgpa;
} Student;

typedef struct students{
    Student ** list;
    int size;
    int capacity;
} Students;

Students * newStudentList(){
    Students* slist=(Students * ) malloc(sizeof(Students));
    slist->list=NULL;
    slist->size=0;
    slist->capacity=0;
    return slist;
}

Student * newStudent(const char * id, float cgpa){
    Student * s=(Student *)malloc(sizeof(Student));
    s->id=id;
    s->cgpa=cgpa;
    return s;
}

Students * fileToarray(const char * filename){
    FILE * fp=fopen(filename, "r");
    char * tempid= calloc(14,sizeof(char));
    float cgpa;
    Students * list=newStudentList();
    Student ** arr=NULL;
    while(fscanf(fp,"%[^,],%f\n",tempid,&cgpa)>=2){
        if(list->size+1>list->capacity){
            list->capacity=(list->capacity)?2*list->capacity:2;
            arr=realloc(arr,list->capacity*sizeof(Student *));
        }
        char * id= calloc(strlen(tempid)+1,sizeof(char));
        strncpy(id, tempid, strlen(tempid));
        arr[list->size]=newStudent(id,cgpa);
        list->size++;
    }
    list->list=arr;
    return list;
}

void printStudent(Student * s){
    printf("Student id: %s, cgpa: %f\n",s->id,s->cgpa);
}

void printStudentList(Students * slist){
    Student ** arr=slist->list;
    int size=slist->size;
    puts("Printing Students...");
    for(int i=0;i<size;i++){
        const char * id=arr[i]->id;
        float cgpa=arr[i]->cgpa;
        printf("Student[%d]: %s, cgpa: %f\n",i,id,cgpa);
    }
    printf("Size of list: %d\nCapacity of list: %d\n",slist->size,slist->capacity);
    return;
}


Student * StudentAtPos(Students * slist, int pos){
    Student ** arr=slist->list;
    int size=slist->size;
    if(pos>=size) return NULL;
    return arr[pos];
}

void insertStudentAtPos(Students * slist, const char * id, float cgpa, int pos){
    if(pos>slist->size){
        puts("The pos exceeds the range, input not possible");
    }
    Student ** arr=slist->list;
    if(slist->size+1>slist->capacity){
        slist->capacity=(slist->capacity)?(slist->capacity*2):2;
        arr=realloc(arr,slist->capacity*sizeof(Student *));
    }
    Student * n=newStudent(id,cgpa);
    for(int i=slist->size-1;i>=pos;i--){
        arr[i+1]=arr[i];
    }
    arr[pos]=n;
    slist->size++;
    printStudent(arr[pos]);
    puts("Insertion successful");
}

void deleteStudentAtPos(Students * slist,int pos){
    if(pos>=slist->size){
        puts("The pos exceeds the range, input not possible");
    }
    Student ** arr= slist->list;
    free(arr[pos]);
    for(int i=pos;i<slist->size-1;i++){
        arr[i]=arr[i+1];
    }
    arr[slist->size-1]=NULL;
    slist->size--;
    if(slist->size<=(slist->capacity/2)){
        slist->capacity/=2;
        arr=realloc(arr,slist->capacity*sizeof(Student *));
    }
}

int main()
{
    Students * slist=fileToarray("data.txt");
    int pos;
    printf("Enter pos to insert the student in range %d\n",slist->size);
    scanf("%d",&pos);
    char * strings[6]={
        "2021A1PS0013G", "2021A2PS0693G", "2021B2A30833G",
        "2021B3A70965G", "2021B2PS8103G", "2021B3A59860G"
    };
    float gpa[6]={
        6.3,7.3,7.0,
        8.90,9.56,5.2
    };
    for(int i=5;i>=0;i--){
        insertStudentAtPos(slist,strings[i],gpa[i],pos);
    }
    printStudentList(slist);
    printf("Enter pos to retrieve student data in range %d\n",slist->size);
    scanf("%d",&pos);
    Student * retrieved= StudentAtPos(slist,pos);
    printStudent(retrieved);
    deleteStudentAtPos(slist,pos);
    printStudentList(slist);
    return 0;
}