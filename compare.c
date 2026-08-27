#include "apc.h"
int checkdata(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2){
    int count1=0,count2=0;
    Dlist *t1 = *tail1;
    Dlist *t2 = *tail2;
    while(t1 != NULL ){
    count1++;
    t1 = t1->prev;
    }
    while(t2 != NULL){
    count2++;
    t2 = t2->prev;
    }
    if(count1 < count2){//if length is different it can directly send the return value
    return FAILURE;
    }
    if(count1 > count2){
    return SUCCESS;
    }
    Dlist *h1 = *head1;
    Dlist *h2 = *head2;
    while(h1 != NULL && h2 != NULL){//if length is same it will check for the value 
    if(h1->data < h2->data){
    return FAILURE;
    }else if(h1->data > h2->data){
    return SUCCESS;
    }
    h1 = h1->next;
    h2 = h2->next;
    }
    return SUCCESS;
}