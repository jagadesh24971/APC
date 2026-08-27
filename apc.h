#ifndef APC_H
#define APC_H
#include<stdio.h>
#include <stdlib.h>
#define SUCCESS 0
#define FAILURE -1

typedef struct node
{
	struct node *prev;
	int data;
	struct node *next;
}Dlist;

/* Include the prototypes here */

/*store the operands into the list */
void digit_to_list(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,char *argv[]);

/*to inser last*/
int insert_last(Dlist **head,Dlist **tail,int data);

/*To inser first*/
int insert_first(Dlist **head,Dlist **tail,int data);

/*Addition */
int addition(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

/*creating supporting function for subtraction*/
int checkdata(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2);

/*subtraction*/
int subtraction(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR,int status);

/*To delete the list*/
int dl_delete_list(Dlist **head, Dlist **tail);

/*Multiplication*/
int multiplication(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);


/*Division */
int division(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,Dlist **headR,Dlist **tailR);

#endif
