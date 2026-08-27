#include"apc.h"
int insert_last(Dlist **head,Dlist **tail,int data){
    Dlist *newNode = (Dlist*)malloc(sizeof(Dlist));
    if(newNode == NULL){
    printf("memory allocation failed\n");
    return FAILURE;
    }
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;
    if(*head == NULL && *tail == NULL){
    *head = newNode;
    *tail = newNode;
    return SUCCESS;
    }else{
    newNode->prev = *tail;
    (*tail)->next = newNode;
    *tail = newNode;
    return SUCCESS;
    }
}