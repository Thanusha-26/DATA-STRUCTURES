#include<stdio.h>
#include<stdlib.h>

//Function prototypes
void push(int);
int pop();
int peek();
void display();

//Stack structure definition
typedef struct stack
{
	int data;
	struct stack *next;
}STACK;

//Global declaration
STACK *top=NULL;  // struct stack *top=NULL;
#define size 5
int stack[size];
int count=0;

//Function to insert an element into stack
void push(int info)
{
	STACK *newnode = (STACK*)malloc(sizeof(STACK));
	if( newnode == NULL )
	{
		printf("Stack Overflow\n");
		return;
	}
	newnode->data=info;
	newnode->next=NULL;
	if( top == NULL )
	{
		top = newnode;
	}
	else
	{
		newnode->next=top;
		top = newnode;
	}
	count++;
	printf("Node is added to stack\n");
}

//Function to delete the top most element
int pop()
{
	int ele;
	if( top == NULL )
	{
		printf("Stack is Underflow\n");
		return -1;
	}
	else
	{
		STACK *temp=top;
		top=top->next;
		ele=temp->data;
		count--;
		free(temp);
		return ele;
	}
}

//Function to print the top element
int peek()
{
	if( top == NULL )
	{
		printf("Stack is Underflow\n");
		return -1;
	}
	else
	{
		return top->data;
    }
}

//Function to display the stack
void display()
{
	if( top == NULL)
	{
		printf("Stack is empty\n");
	}
	else
	{
		STACK *temp=top;
		printf("Stack elements are:\n");
		while(temp!=NULL)
		{
			printf("\t%d\n",temp->data);
			temp=temp->next;
		}
	}
}
int main()
{
	int ch,x;
	do
	{
		printf("1.Push\n2.Pop\n3.Peek\n4.Display\n5.Exit\n");
		printf("Enter your choice:");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
				printf("\nEnter element:");
				scanf("%d",&x);
				push(x);
				break;
			case 2:
				x=pop();
				if(x!=-1)
				printf("Popped element is %d\n",x);
				break;
			case 3:
				x=peek();
				if(x!=-1)
				printf("The top most element is %d\n",x);
				break;
			case 4:
				display();
				break;
			case 5:
				printf("Thank you!Visit again!!\n");
				exit(0);
			default:
				printf("Invalid choice!!\n");
		}
	}
	while(1);
	return 0;
}
