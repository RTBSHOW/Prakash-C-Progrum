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
        printf("DATA:%d\n",pointer-> data);
        pointer= pointer-> next;
    }
}

void InsertAtLast(struct Node *p, int value)
{
  struct Node *newNode=(struct Node*)malloc(sizeof(struct Node));
  newNode->data = value;
  newNode->next = NULL;

  // Traverse to the last node
  while(p->next != NULL)
  {
    p = p->next;
  }

  // Link the new node to the end of the list
  p->next = newNode;
}
// Another way to write this function
struct Node *InsertAtIndex(struct Node *head, int value, int index )
{
    struct Node *newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    
    // If inserting at the beginning (index 0)
    if (index == 0) {
        newNode->next = head;
        return newNode;
    }
    
    struct Node *p = head;
    int i = 0;  // Initialize to 0!
    
    // Traverse to the position just before the insertion point
    while (i < index-1 && p != NULL)
    {
        p = p->next;
        i++;
    }
    
    // Insert the new node
    newNode->next = p->next;
    p->next = newNode;
    
    return head;
}

int main() {
    //Define the Struct Node pointer name.
    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *forth;
    struct Node *last;
    //Provide storage from heap.
    head= (struct Node*) malloc(sizeof(struct Node));
    second= (struct Node*)malloc(sizeof(struct Node));
    third=(struct Node*)malloc(sizeof(struct Node));
    forth=(struct Node*)malloc(sizeof(struct Node));

        //Provideing value and pointer to the named struct data type.
    head-> data=12;
    head-> next= second;
    second->data=32;
    second-> next= third;
    third-> data= 43;
    third-> next= forth;
    forth-> data= 54;
    forth-> next= NULL;
    int n,l;
    printf("Insert number to insert:");
    scanf("%d",&n);
    printf("Where to insert:");
    scanf("%d",&l);
  // InsertAtLast(head, n);
   head = InsertAtIndex(head, n,l);

    //traversal of linked list to print.
    traversal(head);

    return 0;
}