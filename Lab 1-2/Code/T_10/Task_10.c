#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/time.h>
#define DATAFILE "data.txt"
#define N 1000
#define IDL 16
#define xStr(s) #s
#define STR(s) xStr(s)
struct timeval t1,t2;
double time_taken;
void time_start(){
    gettimeofday(&t1,NULL);
}
void time_end(){
    gettimeofday(&t2,NULL);
}
double timeTaken(){
    time_taken=(t2.tv_sec-t1.tv_sec);
    time_taken+=(t2.tv_usec-t1.tv_usec)*1e-6;
    return time_taken;
}
void printTime(){
    printf("Executed in %lf.....\n",timeTaken());
    return;
}
typedef struct student{
    char * id;
    float cgpa;
} Student;


typedef struct students{
    Student * studs;
    int size;
} Students;

typedef struct node{
    Student s;
    Node * next;
}Node;
typedef struct studlist{
    Node * head;
    int size;
} StudList;

Students * newStudents(){
    Students * studss=malloc(sizeof(Students));
    studss->size=0;
    studss->studs=NULL;
    return studss;
}
Students * fileToArray(char * filename){
    Students * studentss=newStudents();
    Student * arr=calloc(N,sizeof(Student));
    char *id =calloc(IDL,sizeof(char));
    float cgpa=-1;
    int n=N;
    FILE * fp=fopen(filename,"r");
    if(fp==NULL){
        puts("File not read properly");
        return NULL;
    }
    int count=0;
    while(fscanf(fp,"%15[^, ],%f\n",id,&cgpa)>=1){
        if(count+1>n){
            n*=2;
            arr=realloc(arr,n*sizeof(Student));
        }
        arr[count].id=malloc(strlen(id)+1);
        strncpy(arr[count].id,id,strlen(id)+1);
        arr[count].cgpa=cgpa;
        count++;
    }
    n=count;
    arr=realloc(arr,n*sizeof(Student));
    studentss->studs=arr;
    studentss->size=n;
    fclose(fp);
    return studentss;
}
void printStudsArr(Students * studss){
    int n=studss->size;
    Student * arr=studss->studs;
    for(int i=0;i<n;i++){
        printf("Student %d:\n"
            "ID: %s\nCGPA: %f\n",
            i+1,arr[i].id,arr[i].cgpa
        );
    }
    puts("Printing students complete...");
}

StudList * newStudentList(){
    StudList * sList=malloc(sizeof(StudList));
    sList->head=NULL;
    sList->size=0;
    return sList;
}

Node * newNode(){
    Node * node=malloc(sizeof(Node));
    node->s.cgpa=-1;
    node->s.id=NULL;
    node->next=NULL;
}

int main(){
    time_start();
    Students * studss=fileToArray(DATAFILE);
    time_end();
    printStudsArr(studss);
    printTime();
    StudList
}

