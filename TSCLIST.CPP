
#include<stdio.h>
#include<conio.h>
#include<alloc.h>
#include<stdlib.h>

struct node
{
    int info;
    struct node *next;
};

typedef struct node node;

node* create();
node* insbeg(node*);
node* insmid(node*);
node* insend(node*);
node* delbig(node*);
node* delmid(node*);
node* delend(node*);
int count(node*);
void sort(node*);
void search(node*);
void display(node*);

void main()
{
    int choice;
    node *head=NULL;

    while(1)
    {
        clrscr();

        printf("\n\t CIRCULAR LINKED LIST");
        printf("\n\t************************");
        printf("\n\n\t1. Create the list");
        printf("\n\t2. Insert at beginning");
        printf("\n\t3. Insert at middle");
        printf("\n\t4. Insert at end");
        printf("\n\t5. Delete from beginning");
        printf("\n\t6. Delete from middle");
        printf("\n\t7. Delete from end");
        printf("\n\t8. Count elements");
        printf("\n\t9. Sort elements");
        printf("\n\t10. Search element");
        printf("\n\t11. Display list");
        printf("\n\t12. Exit");

        printf("\n\n\tEnter your choice = ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                head=create();
                break;

            case 2:
                head=insbeg(head);
                break;

            case 3:
                head=insmid(head);
                break;

            case 4:
                head=insend(head);
                break;

            case 5:
                head=delbig(head);
                break;

            case 6:
                head=delmid(head);
                break;

            case 7:
                head=delend(head);
                break;

            case 8:
                clrscr();
                printf("\nTotal elements = %d",count(head));
                getch();
                break;

            case 9:
                sort(head);
                break;

            case 10:
                search(head);
                break;

            case 11:
                display(head);
                break;

            case 12:
                printf("\nProgram terminated.");
                getch();
                exit(0);

            default:
                printf("\nInvalid choice!");
                getch();
        }
    }
}

node* create()
{
    node *head=NULL,*p,*temp;
    int num;

    clrscr();

    printf("\nEnter data (-999 to stop): ");

    while(1)
    {
        scanf("%d",&num);

        if(num==-999)
            break;

        temp=(node*)malloc(sizeof(node));
        temp->info=num;

        if(head==NULL)
        {
            head=temp;
            temp->next=head;
        }
        else
        {
            p=head;
            while(p->next!=head)
                p=p->next;

            p->next=temp;
            temp->next=head;
        }
    }

    return head;
}

node* insbeg(node *head)
{
    node *ins,*tmp;

    clrscr();
    ins=(node*)malloc(sizeof(node));

    printf("\nEnter number = ");
    scanf("%d",&ins->info);

    if(head==NULL)
    {
        head=ins;
        ins->next=head;
    }
    else
    {
        tmp=head;

        while(tmp->next!=head)
            tmp=tmp->next;

        ins->next=head;
        tmp->next=ins;
        head=ins;
    }

    return head;
}

node* insmid(node *head)
{
    node *tmp,*ins;
    int pos,i;

    if(head==NULL)
    {
        printf("\nList is empty!");
        getch();
        return head;
    }

    printf("\nEnter position = ");
    scanf("%d",&pos);

    if(pos<1 || pos>count(head)+1)
    {
        printf("\nInvalid position!");
        getch();
        return head;
    }

    ins=(node*)malloc(sizeof(node));

    printf("\nEnter number = ");
    scanf("%d",&ins->info);

    if(pos==1)
        return insbeg(head);

    tmp=head;

    for(i=1;i<pos-1;i++)
        tmp=tmp->next;

    ins->next=tmp->next;
    tmp->next=ins;

    return head;
}

node* insend(node *head)
{
    node *ins,*tmp;

    ins=(node*)malloc(sizeof(node));

    printf("\nEnter number = ");
    scanf("%d",&ins->info);

    if(head==NULL)
    {
        head=ins;
        ins->next=head;
    }
    else
    {
        tmp=head;

        while(tmp->next!=head)
            tmp=tmp->next;

        tmp->next=ins;
        ins->next=head;
    }

    return head;
}

node* delbig(node *head)
{
    node *tmp;

    if(head==NULL)
    {
        printf("\nList is empty!");
        getch();
        return head;
    }

    if(head->next==head)
    {
        free(head);
        return NULL;
    }

    tmp=head;

    while(tmp->next!=head)
        tmp=tmp->next;

    tmp->next=head->next;
    tmp=head;
    head=head->next;
    free(tmp);

    return head;
}

node* delmid(node *head)
{
    node *tmp,*del;
    int pos,i;

    if(head==NULL)
    {
        printf("\nList is empty!");
        getch();
        return head;
    }

    printf("\nEnter position to delete = ");
    scanf("%d",&pos);

    if(pos<1 || pos>count(head))
    {
        printf("\nInvalid position!");
        getch();
        return head;
    }

    if(pos==1)
        return delbig(head);

    tmp=head;

    for(i=1;i<pos-1;i++)
        tmp=tmp->next;

    del=tmp->next;
    tmp->next=del->next;

    free(del);

    return head;
}

node* delend(node *head)
{
    node *tmp,*del;

    if(head==NULL)
    {
        printf("\nList is empty!");
        getch();
        return head;
    }

    if(head->next==head)
    {
        free(head);
        return NULL;
    }

    tmp=head;

    while(tmp->next->next!=head)
        tmp=tmp->next;

    del=tmp->next;
    tmp->next=head;

    free(del);

    return head;
}

void sort(node *head)
{
    node *tmp1,*tmp2;
    int swap;

    if(head==NULL)
    {
        printf("\nList is empty!");
        getch();
        return;
    }

    for(tmp1=head;tmp1->next!=head;tmp1=tmp1->next)
    {
        for(tmp2=tmp1->next;tmp2!=head;tmp2=tmp2->next)
        {
            if(tmp1->info>tmp2->info)
            {
                swap=tmp1->info;
                tmp1->info=tmp2->info;
                tmp2->info=swap;
            }
        }
    }

    printf("\nList sorted successfully!");
    getch();
}

void search(node *head)
{
    node *tmp;
    int item,flag=0,pos=1;

    if(head==NULL)
    {
        printf("\nList is empty!");
        getch();
        return;
    }

    printf("\nEnter element to search = ");
    scanf("%d",&item);

    tmp=head;

    do
    {
        if(tmp->info==item)
        {
            printf("\n%d found at position %d",item,pos);
            flag=1;
        }

        tmp=tmp->next;
        pos++;

    }while(tmp!=head);

    if(flag==0)
        printf("\nElement not found!");

    getch();
}

int count(node *head)
{
    int c=0;
    node *tmp;

    if(head==NULL)
        return 0;

    tmp=head;

    do
    {
        c++;
        tmp=tmp->next;
    }while(tmp!=head);

    return c;
}

void display(node *head)
{
    node *tmp;

    clrscr();

    if(head==NULL)
    {
        printf("\nList is empty!");
    }
    else
    {
        printf("\nCircular Linked List:\n");

        tmp=head;

        do
        {
            printf("%d -> ",tmp->info);
            tmp=tmp->next;
        }while(tmp!=head);

        printf("(HEAD)");
    }

    getch();
}
