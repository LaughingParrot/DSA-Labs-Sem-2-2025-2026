#include <stdio.h>
#include <stdlib.h>
#include "stack.h"
#include "queue.h"

typedef struct bst {
    struct node * root;
} BST;

BST *new_bst() 
{
    BST * nBST=malloc(sizeof(BST));
    nBST->root=NULL;
    return nBST;
}

Node *new_node(int value) 
{
    Node * new=malloc(sizeof(Node));
    new->value=value;
    new->left=NULL;
    new->right=NULL;
    return new;
}

void traverse_in_order(Node *node)
{
    if(node==NULL){
        printf("null ");
        return;
    }
    traverse_in_order(node->left);
    printf("%d ",node->value);
    traverse_in_order(node->right);
}

void traverse_pre_order(Node *node)
{
    if(node==NULL){
        printf("null ");
        return;
    }
    printf("%d ",node->value);
    traverse_pre_order(node->left);
    traverse_pre_order(node->right);
}

void traverse_post_order(Node *node)
{
    if(node==NULL){
        printf("null ");
        return;
    }
    traverse_post_order(node->left);
    traverse_post_order(node->right);
    printf("%d ",node->value);
}

int ** traverse_level_order(Node * node, int * levelno, int **level_sizes){
        if(node==NULL){
            *levelno=0;
            *level_sizes=NULL;
        return NULL;
    }
    int capacity=10;
    int ** levels=calloc(capacity,sizeof(int *));
    int *lvlsizes=calloc(capacity,sizeof(int));
    Queue * q=createQueue();
    enqueue(q,node);
    int lvlno=0;
    while(!isEmpty(q)){
        if(lvlno>=capacity){
            capacity*=2;
            lvlsizes=realloc(lvlsizes,capacity*sizeof(int));
            levels=realloc(levels,capacity*sizeof(int*));
        }
        lvlsizes[lvlno]=size(q);
        levels[lvlno]=calloc(lvlsizes[lvlno],sizeof(int));
        for(int i=0;i<lvlsizes[lvlno];i++){
            Node * current=front(q);
            dequeue(q);
            levels[lvlno][i]=current->value;
            if(current->left!=NULL)
            enqueue(q,current->left);
            if(current->right!=NULL)
            enqueue(q,current->right);
        }
        lvlno++;
    }
    *levelno=lvlno;
    *level_sizes=lvlsizes;
    destroyQueue(q);
    return levels;
}

void Itraverse_pre_order(Node *node)
{
    if(node==NULL){
        printf("null ");
        return;
    }
    Stack * st=newStack();
    push(st,node);
    while(!isEmpty(st)){
        Node * current=top(st);
        pop(st);
        printf("%d ",current->value);
        if(current->right!=NULL){
            push(st,current->right);
        }
        if(current->left!=NULL){
            push(st,current->left);
        }
    }
}

void Itraverse_in_order(Node *node)
{
    if(node==NULL){
        printf("null ");
        return;
    }
    Stack *st=newStack();
    Node * current=node;
    while(!isEmpty(st)||current!=NULL){
        while(current!=NULL){
            push(st,current);
            current=current->left;
        }
        current=top(st);
        printf("%d ",current->value);
        pop(st);
        current=current->right;
    }
}

void Itraverse_post_order(Node *node)
{
    if(node==NULL){
        printf("null ");
        return;
    }
    Stack *st=newStack();
    Node * current=node;
    Node * lastvisited=NULL;
    while(!isEmpty(st)||current!=NULL){
        while(current!=NULL){
            push(st,current);
            current=current->left;
        }
        current=top(st);
        if(current->right!=NULL&&lastvisited!=current->right){
            current=current->right;
        }
        else{
            printf("%d ",current->value);
            lastvisited=current;
            pop(st);
        }
    }
}

void insert(BST *bst, int value)
{
    Node * current=bst->root;
    if(current==NULL){
        bst->root=new_node(value);
        return;
    }
    while(current!=NULL){
        if(value<current->value){
            if(current->left!=NULL){
                current=current->left;
            }
            else{
                current->left=new_node(value);
                return;
            }
        }
        if(value>current->value){
            if(current->right!=NULL){
                current=current->right;
            }
            else{
                current->right=new_node(value);
                return;
            }
        }
    }
    return false;
}

int search(BST *bst, int key)
{
    Node * current=bst->root;
    if(current==NULL){
        return false;
    }
    while(current!=NULL){
        if(current->value==key) return true;
        if(key<current->value)
            current=current->left;
        if(key>current->value)
            current=current->right;
    }
    return false;
}

int find_min(BST *bst)
{
    Node * current=bst->root;
    if(current==NULL)
    return NULL;
    while(current->left!=NULL){
        current=current->left;
    }
    return current->value;
}

int find_max(BST *bst)
{
    Node * current=bst->root;
    if(current==NULL)
    return NULL;
    while(current->right!=NULL){
        current=current->right;
    }
    return current->value;
}

Node *predecessor(Node *node)
{
    Node * current=node;
    if(current==NULL)
        return NULL;
    if(current->left==NULL)
        return NULL;
    current=current->left;
    while(current->right!=NULL){
        current=current->right;
    }
    return current;
}

Node *successor(Node *node)
{
}

void delete(BST *bst, Node *node)
{
}

// Driver program to test the above functions (feel free to play around with this)
int main()
{
    BST *bst = new_bst();
    insert(bst, 2);
    insert(bst, 1);
    insert(bst, 3);
    insert(bst, 4);
    insert(bst, 5);
    insert(bst, 6);
    insert(bst, 7);
    insert(bst, 8);
    traverse_in_order(bst->root);
    printf("\n");
    printf("Max = %d\n", find_max(bst));
    printf("Min = %d\n", find_min(bst));
    printf("Predecessor of root = %d\n", predecessor(bst->root)->value);
    printf("Successor of root = %d\n", successor(bst->root)->value);
    delete(bst, bst->root->left);
    traverse_in_order(bst->root);
    printf("\n");
    delete(bst, bst->root->right);
    traverse_in_order(bst->root);
    printf("\n");
    delete(bst, bst->root);
    traverse_in_order(bst->root);
    printf("\n");
    return 0;
}