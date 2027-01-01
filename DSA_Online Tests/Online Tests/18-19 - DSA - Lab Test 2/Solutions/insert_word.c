#include "node.h"
#include <stdio.h>
#include <stdlib.h>
extern NODE * root;
/*
Precondition: "word" points to the upper-case English word with length > 1.
Post condition: The function inserts each character of "word" in Trie appropriately. Note that global variable "root" stores the root of the Trie datastructure.
You have to strictly implement this function as non-recursive.

*/
/*Assumption: if already the character is present there is no need to insert it once again; just the next char can be proceeded*/

NODE* create_node(char temp)
{
    NODE *new = (NODE*)malloc(sizeof(NODE));
    new->c = temp;
    new->child = NULL;
    new->sibling = NULL;
    new->stop_word = FALSE;
    return new;
}
void insert_word(char *word)
{
	NODE* temp=root->child;
	int head=0;
	int i=0;
	while(word[i]!='\0')
	{
		int flag=0;
		char p=word[i];
		
		while(1)
		{
			if(p<temp->c)
			{
				if(i==0)
				{
					root->child=create_node(p);
					(root->child)->sibling=temp;
					temp=root->child;
				}		
				else 
				{
					NODE* x=create_node(p);
					if(flag==1)
						pre_temp->child=x;
					else
						pre_temp->sibling=x;
					x->sibling=temp;
					temp=x;
				}
				i++;
				char d;
				for(i;word[i]!='\0';i++)
				{
					temp=temp->child;
					d=word[i];
					temp=create_node(d);
				}
    			temp->stop_word= TRUE;
    					return;
    		}			
			
			else if(p==temp->c)
			{
				flag=1;
				NODE* pre_temp=temp;
				temp=temp->child;
				break;
			}
			else
			{
				if(!(temp->sibling))
					{
						char d=word[i];
						temp->sibling=create_node(d);
						i++;
						temp=temp->sibling;
						for(i;word[i]!='\0';i++)
						{
							temp=temp->child;
							d=word[i];
							temp=create_node(d);
						}
    					temp->stop_word= TRUE;
    					return;
    				}
    			else
    				{NODE* pre_temp=temp;
    				temp=temp->sibling;	
    				}
			}
		}
		if(flag)
			i++;
	}
	return;				
}
