#include "node.h"
#include <stdio.h>
#include <stdlib.h>


NODE* search(char ch, NODE* head)
{
 /* Precodition: head stores the pointer of a node and its definition is as explained in Q1 above. Character ch is to be searched within head and all its siblings.
Postcondition: It returns the address of the node in which ch is present. Otherwise, if head is NULL or ch is not present, it returns NULL.
search function will have binary marking.

 */
 if(!(head))
 	return NULL;
 NODE* temp=head;
 while(1)
 {
 	if(temp->c==ch)
 		break;
 	if(temp->sibling==NULL)
 		return NULL;
 	temp=temp->sibling;
 }
 	return temp;

}
