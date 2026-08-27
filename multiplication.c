#include "apc.h"
int multiplication(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR)
{
	Dlist *t2 = *tail2;
	int count =0,data = 0, carry = 0;
	*headR = *tailR = NULL;
	while(t2 != NULL){
	Dlist *headR2 = NULL,*tailR2 = NULL;
	Dlist *t1 = *tail1;
	carry = 0;
	for(int i = 0;i < count; i++){
	insert_first(&headR2,&tailR2,0);
	}

	while(t1 != NULL){
	data = (t1->data * t2->data) + carry;
	carry = data / 10;
	insert_first(&headR2,&tailR2,data%10);
	t1 = t1->prev;
	}
	//To store the remaining carry data into list
	if (carry > 0)
    {
    insert_first(&headR2, &tailR2, carry);
	}
	if (*headR == NULL)
	{
	*headR = headR2;
	*tailR = tailR2;
	}
	else
	{
	Dlist *headtemp = NULL , *tailtemp = NULL;
	addition(headR,tailR,&headR2,&tailR2,&headtemp,&tailtemp);
	dl_delete_list(headR,tailR);
	dl_delete_list(&headR2,&tailR2);
	*headR = headtemp;
	*tailR = tailtemp;
	}
	t2 = t2->prev;
	count++;
	}
	return SUCCESS;
}
