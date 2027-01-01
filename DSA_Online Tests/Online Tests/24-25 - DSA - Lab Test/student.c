#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "student.h"

// Function to read students dynamically from "students.txt". Start from dynamically allocating memory for 50 Student records. Increase the memory in steps of 30 for 
//    more student records.
Student* read_students(int *count) {
  //Implement this function here.
  FILE * fp = fopen("students.txt", "r");
  if(fp==NULL){
    return NULL;
  }
  Student * student= calloc(50,sizeof(Student));
  int size=50;
  char BITS_ID[MAX_BITS_ID];  // 13-character BITS_ID
  char name[MAX_NAME];//50-character
  float CGPA;
  int ct=0;
  while(fscanf(fp,"%s %s %f\n",BITS_ID,name,&CGPA)>=3&&ct<*count){
    if(ct+1>=size){
        Student * temp=calloc(size+30,sizeof(Student));
        for(int i=0;i<size;i++){
            temp[i]=student[i];
        }
        size=size+30;
        free(student);
        student=temp;
        temp=NULL;
    }
    strcpy(student[ct].BITS_ID,BITS_ID);
    strcpy(student[ct].name,name);
    student[ct].CGPA=CGPA;
    ct++;
  }
  *count=ct;
  return student;
}
  /*
Marking Scheme:
This function was for 20M if the student data was read in batches of 30, with malloc and calloc.
Otherwise, it was for 10M.

Partial Marking Scheme for 20M:
correctly writing malloc and at correct place in the program: 4M
correctly writing calloc and at correct place in the program: 4M
correctly writing fscanf: 4M

Partial Marking Scheme for 10M:
correctly writing fscanf: 4M

*/



// Function to write sorted students to "sorted_students.txt"
void write_students(Student *students, int count) {
  //You can use this function, if needed.
    FILE *file = fopen("sorted_students.txt", "w");
    if (!file) {
        perror("Error opening sorted_students.txt");
        exit(1);
    }

    for (int i = 0; i < count; i++) {
        fprintf(file, "%s %s %.2f\n", students[i].BITS_ID, students[i].name, students[i].CGPA);
    }
    fclose(file);

}

// Function to display students
void display_students(Student *students, int count) {
    for (int i = 0; i < count; i++) {
        printf("%s %s %.2f\n", students[i].BITS_ID, students[i].name, students[i].CGPA);
    }
}

// Function to free dynamically allocated memory
void free_students(Student *students) {
    free(students);
}