#include "apc.h"

int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR)
{
	int count = 0,status = 0;
	if (*head2 == NULL || ((*head2)->data == 0 && (*head2)->next == NULL))
    {
    return FAILURE; //if data divided by zero it will terminate the function
    }
	*headR = *tailR = NULL;//initializing the pointer to NULL to minimize if any error occurs
	while(checkdata(head1,tail1,head2,tail2) == SUCCESS){
	count++;
	subtraction(head1,tail1,head2,tail2,headR,tailR,status);
	dl_delete_list(head1,tail1);//deleting list so we can update with the result
	*head1 = *headR;
	*tail1 = *tailR;
	*headR = *tailR = NULL;
	}
	insert_first(headR,tailR,count);//storeing the final value in the linked list
	return SUCCESS;
}
