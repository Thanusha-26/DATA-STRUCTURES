#include<stdio.h>
#include<stdlib.h>

//Function prototypes
void push(int);
int pop();
int peek();
void display();

//Global declaration
int top=-1;
#define size 5
int stack[size];

//Function to insert an element into stack
void push(int ele)
{
	if( top == size-1 )
	{
		printf("Stack is full\n");
	}
	else
	{
		top++;
		stack[top]=ele;
	}
	printf("Element is added to stack\n");
}

//Function to display the stack
void display()
{
	int i;
		if( top == -1 )
	{
		printf("Stack is empty\n"); // printf("Underflow\n");
	}
	else
	{
		printf("Stack elements are:\n");
		for(i=top;i>=0;i--)
		{
			printf("\t%d\n",stack[i]);
		}
    }
}

//Function to delete the top most element
int pop()
{
	int x;
	if( top == -1)
	{
		printf("Underflow\n");
		return -1;
	}
	else
	{
		x=stack[top];
		top--;
	}
	return x;
}

//Function to print the top element
int peek()
{
	if( top == -1)
	{
		printf("Underflow\n");
		return -1;
	}
	else
	{
		return stack[top];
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
