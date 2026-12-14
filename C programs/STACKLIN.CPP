#include<stdio.h>
#include<conio.h>
#include<process.h>
#include<alloc.h>

struct stack
{
	int info;
	struct stack*next;
};
	typedef struct stack stack;

	stack*push(stack*top);
	stack*pop(stack*top);
	void display(stack*top);


       void main()
       {
		int i;
		stack*top;
		top=NULL;
		while(1)
		{	clrscr();
			printf("1_push");
			printf("2_pop");
			printf("3_display");
			printf("4_exit");
			printf("enter your choice");
			scanf("%d",&i);

			switch(i)
		{
		case 1:top=push(top);
		       break;
		case 2:top=pop(top);
		       break;
		case 3:display(top);
		       break;
		case 4:printf("terminated");
		       getch();
		       exit(0);
		default:printf("invalid choice");
		printf("press any key to exit");
		getch();
		continue;
		}

		}
       }

		 stack*push(stack*top)
		 {
			stack*tmp;
			clrscr();
			tmp=(stack*)malloc(sizeof(stack));
			printf("enter the no to push");
			scanf("%d",&tmp->info);
			top=tmp;
			printf("your element is successfully pushed in.");
			getch();
			return top;
		 }



		 stack*pop(stack*top)
		 {

			clrscr();
			if (top==NULL)
			{
			printf("there is no element to pop");


			getch();
			return top;
		 }
		 else
		 {
		 printf("the top element is poped");
		 printf("the poped elementis %d",top->info);
		 return top->next;
		 }
		 }

	     void display(stack*top)
	       {
			stack*tmp;
			clrscr();
			if (tmp==NULL)
			{
			printf("there is no element in the stack");
			getch();


			}
			else
			{
			printf("your element are as follow");

			 for(tmp=top;tmp!=NULL;tmp=tmp->next)
			 {

			   printf("\n%d",tmp->info);
			   getch();
			 }

			}
	       }

