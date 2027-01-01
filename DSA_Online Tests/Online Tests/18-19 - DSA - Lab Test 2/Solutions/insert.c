#include "node.h"
#include <stdio.h>
#include <stdlib.h>

/*
Precondition: head stores the address of pointer to a node and new_node stores the address of new_node.
“head” refers to any node whose address is stored in the child pointer of some other node.
For example, in the figure given, at level-1, the only head is the node with value “B”. Nodes with respective values “A”, “O”, “A”, “U”, “A” are heads at level-2, and so on.
The new_node's fields are set, i.e. its character field is set to appropriate value, all pointer fields are set to NULL, and stop_word field is set to FALSE.

Post condition: Stores new_node as one of the siblings of head such that all resulting siblings of head are sorted in increasing order as per character stored.
insert function will have binary marking.


*/


void insert(NODE** head, NODE* new_node)
{
	NODE* temp=*head;
	ch=new_node->c;
	int flag=0;
	/*if(ch<(temp->c) :ruling out this case as there is no way to find the parent of head so that we could change its child to new node; what i could have done is just putting present head as new_nodes sibling and that doesnt make sense without changing child pointer in the heads parent*/
	
	do
	{
		if(!(temp->sibling))
			break;
		if(ch<((temp->sibling)->c))
		{
			flag=1;
			break;
		}
		temp=temp->sibling;
	}while(1);
	
	if(flag==0)
		temp->sibling=new_node;
	else if(flag)
	{
		new_node->sibling=temp->sibling;
		temp->sibling=new_node;
	}
	return;	
}
