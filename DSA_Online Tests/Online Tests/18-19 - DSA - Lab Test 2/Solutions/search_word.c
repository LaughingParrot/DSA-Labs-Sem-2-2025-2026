#include "node.h"
#include <stdio.h>
#include <stdlib.h>
extern NODE * root;
/*
Precondition: "word" points to the upper-case English word with length > 1.
Post condition: the function returns TRUE if "word" is present in the Trie; FALSE otherwise. Note that global variable "root" stores the root of the Trie data structure.
You have to strictly implement this fun as non-recursive.

*/

boolean search_word(char *word)
{
	NODE* temp=root->child;
	int i=0;
	int flag;
	char p;
	while(word[i]!='\0')
	{
		flag=0;
		p=word[i];
		while(1)
		{
			if(p==temp->c)
			{	
				temp=temp->child;
				flag=1
				break;
			}
			else 
			{
				if(!(temp->sibling))
					return FALSE;
				else
					temp=temp->sibling;
			}
		}
		if(flag)
			i++;
	}
	return TRUE;	
}
