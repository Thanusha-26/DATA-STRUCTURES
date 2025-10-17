#include<stdio.h>
#include<stdlib.h>

// Node structure
struct node
{
	struct node *prev; // A link to previous node
	int data;
	struct node *next; // A link to next node
};

// Function prototypes
void create_list();
struct node *create_nodes();
void display();

// Global declaration
struct node *head=NULL,*end=NULL;
int count=0;

// Function to create newnode
struct node *create_nodes()
{
	int info;
	struct node *newnode;
	newnode = (struct node*)malloc(sizeof(struct node));
	if( newnode == NULL )
	{
		printf("Can't allocate memory\n");
		return ;
	}
	printf("Enter data into a node:");
	scanf("%d",&info);
	newnode -> data = info;
	newnode -> prev =NULL;
	newnode -> next = NULL;
	return newnode;
}

void create_list()
{
	struct node *newnode = create_nodes();
	if( head == NULL)
	{
		head = end = newnode;
		head->prev=end;
		end->next=head;
	}
	else
	{
		end -> next = newnode;
		newnode -> prev = end;
		end = newnode;
		end->next=head;
		head->prev=end;
	}
	count++;
	printf("\n---Node is created/Added---\n");
}
int main()
{
	int ch;
	while(1)
	{
		printf("\n***MENU***");
		printf("\n1.Create\n2.Display\n3.Display Reverse\n4.Insertion\n5.Deletion\n");
		printf("6.search\n7.exit\n");
		printf("Enter your choice:");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:create_list();
			       break;
			
			case 7:exit(0);
		default:
			printf("\nInvalid choice");
	    }
    }
    return 0;
}

