#include "apc.h"
#include<stdio.h>
int addition(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR)
{	
	int carry=0;
	int data = 0;
	Dlist *t1 = *tail1;
	Dlist *t2 = *tail2;
	while(t1 != NULL && t2 != NULL){
	data = (t1)->data + (t2)->data + carry;
	if(data > 9){
	carry = data / 10;
	insert_first(headR,tailR,(data%10));
	}else{
	insert_first(headR,tailR,data);
	carry = 0;
	}
	t1 = t1->prev;
	t2 = t2->prev;
	}
	if(t1 != NULL){
	while(t1 != NULL){
	data = t1->data + carry;
	if(data > 9){
	carry = data / 10;
	insert_first(headR,tailR,(data%10));
	}else{
	insert_first(headR,tailR,data);
	carry = 0;
	}
	t1 = t1->prev;
	}
	}
	if(t2 != NULL){
	while(t2 != NULL){
	data = t2->data + carry;
	if(data > 9){
	carry = data / 10;
	insert_first(headR,tailR,(data%10));
	}else{
	insert_first(headR,tailR,data);
	carry = 0;
	t2 = t2->prev;
	}
	}
	}
	if(carry > 0) {
    insert_first(headR, tailR, carry);
    }
	return SUCCESS;
}
