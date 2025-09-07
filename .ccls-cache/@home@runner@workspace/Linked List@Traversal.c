#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;

    struct Node *next;
};

void traversal(struct Node*pointer)
{
    while(pointer!= NULL)
    {
        printf("%d\n",pointer-> data);
        pointer= pointer-> next;
    }
}

int main() {
    //Define the 
    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *forth;
    
    head= (struct Node*) malloc(sizeof(struct Node));
    second= (struct Node*)malloc(sizeof(struct Node));
    third=(struct Node*)malloc(sizeof(struct Node));
    forth=
    head-> data=12;
    head-> next= second;
    second->data=32;
    second-> next= third;
    third-> data= 43;
    third-> next= NULL;

    traversal(head);
   
    return 0;
}