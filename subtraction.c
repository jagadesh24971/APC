#include "apc.h"

int subtraction(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR,int status)
{
	int borrow = 0;
	Dlist *t1 =*tail1;
	Dlist *t2 =*tail2;
	//optimized code it will run until the highest len of list
	while(t1 != NULL){
	int d1 = t1->data;
	int d2 = (t2 != NULL) ? t2->data : 0;
	int data = d1 - d2 - borrow;
	if(data < 0){
	data += 10;
	borrow = 1;
	}else{
	borrow = 0;
	}
	insert_first(headR, tailR, data);
	t1 = t1->prev;
	if(t2 != NULL) t2 = t2->prev;
	}
	//removing the starting zeros
	while (*headR != NULL && (*headR)->data == 0 && (*headR)->next != NULL) {
    Dlist *temp = *headR;
    *headR = (*headR)->next;
    (*headR)->prev = NULL;
    free(temp);
    }
	return SUCCESS;
}