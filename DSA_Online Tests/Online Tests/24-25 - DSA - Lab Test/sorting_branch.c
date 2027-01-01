#include <stdio.h>
#include <string.h>
#include "sorting.h"

// Insertion Sort: The following function sorts students by CGPA in ascending order. You have to modify this function to sort students by BRANCH of BITS_ID.
// Do not use any inbuilt sorting algorithm.

void insertion_sort(Student *students, int count) {
   /*
Marking Scheme
This function was to be implemented as insertion sort only. If any other sorting was used, then no marks were given.
10M if the function worked correctly.
Correctly compare ID's based on roll number: 4M
Rest everything related to insertion sort: 4M. This means that if the function had compile/runtime error because of some minor mistake.   
*/

 for (int i = 1; i < count; i++) {
        Student key = students[i];
        int j = i - 1;

        while (j >= 0 && students[j].CGPA < key.CGPA) {
            students[j + 1] = students[j];
            j--;
        }
        students[j + 1] = key;
    }
}