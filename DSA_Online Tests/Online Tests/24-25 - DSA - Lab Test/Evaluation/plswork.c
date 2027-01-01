#define MAX_NAME 50
#define MAX_BITS_ID 14
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Student {
    char BITS_ID[MAX_BITS_ID];  // 13-character BITS_ID
    char name[MAX_NAME];
    float CGPA;
} Student;

/* Marking Scheme:
   If reading is happening in batches of 30, then 20M.
   If reading is happening not in batches of 30, 10M.
*/   

Student* read_students(char * filename, int *count) {
  //definition changed to match function call in main file
  //Implement this function here.
    FILE *fp = fopen(filename, "r");    
    char line [100];
    Student * student_list = (Student*) malloc(50*sizeof(Student));
    int n = 0;
    int l = 50;
    Student temp;
    char * ID = (char*) malloc(MAX_BITS_ID*sizeof(char)); 
    char * name = (char*) malloc(MAX_NAME*sizeof(char));
    float gpa;
    while(fgets(line, 100, fp)){
        ID = strtok(line, " ");
        name = strtok(NULL, " ");
        gpa = atof(strtok(NULL, " "));
        strcpy(temp.BITS_ID, ID);
        temp.CGPA = gpa;
        strcpy(temp.name, name);
        student_list[n] = temp;
        n++;
        if (n==l) {
            student_list = realloc(student_list, (n+30)*sizeof(Student));
            l += 30;
        } 
    }
    fclose(fp);
    *count = n;
    return student_list;
}

void insertion_sort(Student *students, int count) {
    for (int i = 1; i < count; i++) {
        Student key = students[i];
        int j = i - 1;
        char * c_branch = (char*)malloc(4*sizeof(char));
        char * k_branch = (char*)malloc(4*sizeof(char));
        for (int i = 0; i<4; i++) {
            c_branch[i] = *(students[j].BITS_ID +4 + i);
            k_branch[i] = *(key.BITS_ID+4+i);
        }
        //Ideal method would be to use substring function from string.h library.

        while (j >= 0 && strcmp(c_branch, k_branch) > 0) {
            students[j + 1] = students[j];
            j--;
            c_branch = (char*)malloc(4*sizeof(char));
            for (int i = 0; i<4; i++) {
            c_branch[i] = *(students[j].BITS_ID +4 + i);
        }
        }
        students[j + 1] = key;
    }
}

void display_students(Student *students, int count) {
    for (int i = 0; i < count; i++) {
        printf("%s %s %.2f\n", students[i].BITS_ID, students[i].name, students[i].CGPA);
    }
}

int main()
{
    int count = 6;
    Student *s = read_students("students.txt", &count);
    display_students(s, count);
    insertion_sort(s, count);
    printf("Sorted:\n");
    display_students(s, count);
}