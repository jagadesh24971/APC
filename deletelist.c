#include "apc.h"
int dl_delete_list(Dlist **head, Dlist **tail)
{
    if(*head==NULL) return FAILURE;
    Dlist *temp=*head;
    while(*head!=NULL){
    *head=(*head)->next;
    free(temp);
    temp=*head;
    }
    *head=NULL;
    *tail=NULL;
    return SUCCESS;
}