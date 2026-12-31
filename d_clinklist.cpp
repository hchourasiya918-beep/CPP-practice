
#include<stdio.h>
#include<conio.h>
#include<alloc.h>
#include<stdlib.h>

struct node
{
    int info;
    struct node *next,*prev;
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

        printf("\n\t DOUBLY LINKED LIST");
        printf("\n\t********************");

        printf("\n\n\t1. Create List");
        printf("\n\t2. Insert at Beginning");
        printf("\n\t3. Insert at Middle");
        printf("\n\t4. Insert at End");
        printf("\n\t5. Delete from Beginning");
        printf("\n\t6. Delete from Middle");
        printf("\n\t7. Delete from End");
        printf("\n\t8. Count Elements");
        printf("\n\t9. Sort List");
        printf("\n\t10. Search Element");
        printf("\n\t11. Display List");
        printf("\n\t12. Exit");

        printf("\n\n\tEnter your choice = ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1: head=create(); break;
            case 2: head=insbeg(head); break;
            case 3: head=insmid(head); break;
            case 4: head=insend(head); break;
            case 5: head=delbig(head); break;
            case 6: head=delmid(head); break;
            case 7: head=delend(head); break;

            case 8:
                clrscr();
                printf("\n Total elements = %d",count(head));
                getch();
                break;

            case 9: sort(head); break;
            case 10: search(head); break;
            case 11: display(head); break;

            case 12:
                exit(0);

            default:
                printf("\n Invalid choice!");
                getch();
        }
    }
}

node* create()
{
    node *head=NULL,*p,*temp;
    int num;

    clrscr();

    printf("\n Enter data (-999 to stop): ");
    scanf("%d",&num);

    while(num!=-999)
    {
        temp=(node*)malloc(sizeof(node));
        temp->info=num;

        if(head==NULL)
        {
            head=temp;
            temp->next=head;
            temp->prev=head;
        }
        else
        {
            p=head->prev;
            temp->next=head;
            temp->prev=p;
            p->next=temp;
            head->prev=temp;
        }

        printf("\n Enter data (-999 to stop): ");
        scanf("%d",&num);
    }

    return head;
}

node* insbeg(node *head)
{
    node *ins;

    clrscr();

    ins=(node*)malloc(sizeof(node));

    printf("\n Enter number = ");
    scanf("%d",&ins->info);

    if(head==NULL)
    {
        ins->next=ins;
        ins->prev=ins;
        head=ins;
    }
    else
    {
        ins->next=head;
        ins->prev=head->prev;
        head->prev->next=ins;
        head->prev=ins;
        head=ins;
    }

    return head;
}

node* insmid(node *head)
{
    node *tmp,*ins;
    int pos,i;

    clrscr();

    printf("\n Enter position = ");
    scanf("%d",&pos);

    if(pos<1 || pos>count(head)+1)
    {
        printf("\n Wrong position!");
        getch();
        return head;
    }

    ins=(node*)malloc(sizeof(node));

    printf("\n Enter number = ");
    scanf("%d",&ins->info);

    if(head==NULL)
    {
        ins->next=ins;
        ins->prev=ins;
        return ins;
    }

    if(pos==1)
    {
        ins->next=head;
        ins->prev=head->prev;
        head->prev->next=ins;
        head->prev=ins;
        return ins;
    }

    tmp=head;

    for(i=1;i<pos-1;i++)
        tmp=tmp->next;

    ins->next=tmp->next;
    ins->prev=tmp;
    tmp->next->prev=ins;
    tmp->next=ins;

    return head;
}

node* insend(node *head)
{
    node *ins;

    clrscr();

    ins=(node*)malloc(sizeof(node));

    printf("\n Enter number = ");
    scanf("%d",&ins->info);

    if(head==NULL)
    {
        ins->next=ins;
        ins->prev=ins;
        return ins;
    }

    ins->next=head;
    ins->prev=head->prev;
    head->prev->next=ins;
    head->prev=ins;

    return head;
}

node* delbig(node *head)
{
    clrscr();

    if(head==NULL)
    {
        printf("\n List is empty!");
    }
    else if(head->next==head)
    {
        free(head);
        head=NULL;
    }
    else
    {
        node *tmp=head;
        head->prev->next=head->next;
        head->next->prev=head->prev;
        head=head->next;
        free(tmp);
    }

    getch();
    return head;
}

node* delmid(node *head)
{
    node *tmp;
    int pos,i;

    clrscr();

    if(head==NULL)
    {
        printf("\n List is empty!");
        getch();
        return head;
    }

    printf("\n Enter position = ");
    scanf("%d",&pos);

    if(pos<1 || pos>count(head))
    {
        printf("\n Wrong position!");
        getch();
        return head;
    }

    tmp=head;

    for(i=1;i<pos;i++)
        tmp=tmp->next;

    if(tmp->next==tmp)
        head=NULL;
    else
    {
        tmp->prev->next=tmp->next;
        tmp->next->prev=tmp->prev;

        if(tmp==head)
            head=tmp->next;
    }

    free(tmp);

    printf("\n Element deleted successfully!");
    getch();

    return head;
}

node* delend(node *head)
{
    node *tmp;

    clrscr();

    if(head==NULL)
    {
        printf("\n List is empty!");
    }
    else if(head->next==head)
    {
        free(head);
        head=NULL;
    }
    else
    {
        tmp=head->prev;
        tmp->prev->next=head;
        head->prev=tmp->prev;
        free(tmp);
    }

    getch();
    return head;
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
    }
    while(tmp!=head);

    return c;
}

void sort(node *head)
{
    node *tmp1,*tmp2;
    int swap;

    clrscr();

    if(head==NULL)
    {
        printf("\n List is empty!");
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

    printf("\n List sorted successfully!");
    getch();
}

void search(node *head)
{
    node *tmp;
    int item,flag=0;

    clrscr();

    if(head==NULL)
    {
        printf("\n List is empty!");
        getch();
        return;
    }

    printf("\n Enter item to search = ");
    scanf("%d",&item);

    tmp=head;

    do
    {
        if(tmp->info==item)
        {
            printf("\n %d Found",tmp->info);
            flag=1;
        }

        tmp=tmp->next;

    }while(tmp!=head);

    if(flag==0)
        printf("\n Item not found!");

    getch();
}

void display(node *head)
{
    node *tmp;

    clrscr();

    if(head==NULL)
    {
        printf("\n List is empty!");
    }
    else
    {
        printf("\n Doubly Linked List:\n");

        tmp=head;

        do
        {
            printf("\n %d",tmp->info);
            tmp=tmp->next;
        }
        while(tmp!=head);
    }

    getch();
}
