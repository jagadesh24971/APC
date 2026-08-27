#include"apc.h"
void digit_to_list(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,char *argv[]){
    char *str1 = argv[1];
    char *str2 = argv[3];
    int i=0;
    int data=0;
    while(str1[i] != '\0'){
    data = str1[i]-'0';
    insert_last(head1,tail1,data);
    i++;
    }

    i=0;
    while(str2[i] != '\0'){
    data = str2[i]-'0';
    insert_last(head2,tail2,data);
    i++;
    }
}