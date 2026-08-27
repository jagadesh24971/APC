#include "apc.h"
int main(int argc ,char *argv[])
{
	/* Declare the pointers */
      
		Dlist *head1=NULL, *tail1=NULL;
        Dlist *head2=NULL, *tail2=NULL; 
        Dlist *headR=NULL,*tailR=NULL;


	char operator=argv[2][0];
	int status = 0;


		switch (operator)
		{
			case '+':
			digit_to_list(&head1,&tail1,&head2,&tail2,argv);
			/* call the function to perform the addition operation */
			addition(&head1,&tail1,&head2,&tail2,&headR,&tailR);
			break;

			case '-':
			digit_to_list(&head1,&tail1,&head2,&tail2,argv);
			/* call the function to perform the subtraction operation */
			int ret=checkdata(&head1,&tail1,&head2,&tail2);
			if(ret == SUCCESS){
			status =0;
			subtraction(&head1,&tail1,&head2,&tail2,&headR,&tailR,status);
			}else if(ret == FAILURE){
			status = 1;
			subtraction(&head2,&tail2,&head1,&tail1,&headR,&tailR,status);
			}
			break;

			case 'x':
			digit_to_list(&head1,&tail1,&head2,&tail2,argv);
			/* call the function to perform the multiplication operation */
			multiplication(&head1,&tail1,&head2,&tail2,&headR,&tailR);
			break;

			case '/':
			digit_to_list(&head1,&tail1,&head2,&tail2,argv);
			/* call the function to perform the division operation */
			if(division(&head1,&tail1,&head2,&tail2,&headR,&tailR)== FAILURE){
			printf("It is divided by zero\n");
			return 0;
			}
			break;

			default:
			printf("Invalid Input :- Try again...\n");
			return 0;
		}

	/*printing all the final values from the main function*/
	printf("Result: ");
    if (operator == '-' && status == 1) {
    printf("-"); // Print negative sign if num2 > num1
    }
    Dlist *temp = headR;
    if (temp == NULL) {
    printf("0");
    }
    while (temp != NULL) {
    printf("%d", temp->data);
    temp = temp->next;
    }
    printf("\n");

	//it used to free the all list without memory wastage
	dl_delete_list(&head1, &tail1);
    dl_delete_list(&head2, &tail2);
    dl_delete_list(&headR, &tailR);
	return 0;
}
