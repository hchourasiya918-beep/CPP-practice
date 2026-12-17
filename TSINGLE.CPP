
#include<stdio.h>
#include<conio.h>
#include<alloc.h>
#include<process.h>

struct node
{
    int info;
    struct node *next;
};

typedef struct node node;

node* create(node*);
void display(node*);
node* insbeg(node*);
node* insmid(node*);
node* insend(node*);
node* delbig(node*);
node* delmid(node*);
node* delend(node*);
int count(node*);

void main()
{
    int choice;
    node *head;
    head=NULL;

    while(1)
    {
        clrscr();

        printf("\n\t WHICH OPERATION YOU WANT TO PERFORM");
        printf("\n\t 1: CREATE THE LIST");
        printf("\n\t 2: DISPLAY THE LIST");
        printf("\n\t 3: INSERT AT BEGINNING");
        printf("\n\t 4: INSERT AT MIDDLE");
        printf("\n\t 5: INSERT AT END");
        printf("\n\t 6: DELETE FROM BEGINNING");
        printf("\n\t 7: DELETE FROM MIDDLE");
        printf("\n\t 8: DELETE FROM END");
        printf("\n\t 9: COUNT ELEMENTS");
        printf("\n\t 10: EXIT");

        printf("\n\n\t ENTER YOUR CHOICE: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1: head=create(head);
                    break;

            case 2: display(head);
                    break;

            case 3: head=insbeg(head);
                    break;

            case 4: head=insmid(head);
                    break;

            case 5: head=insend(head);
                    break;

            case 6: head=delbig(head);
                    break;

            case 7: head=delmid(head);
                    break;

            case 8: head=delend(head);
                    break;

            case 9: printf("\n TOTAL ELEMENTS = %d",
                            count(head));
                    getch();
                    break;

            case 10: exit(0);

            default: printf("\n WRONG CHOICE!");
                     getch();
        }
    }
}

node* create(node *head)
{
    node *p,*tmp;
    int num;

    clrscr();
    printf("\n ENTER DATA (-999 TO STOP): ");

    while(1)
    {
        scanf("%d",&num);

        if(num==-999)
            break;

        tmp=(node*)malloc(sizeof(node));
        tmp->info=num;
        tmp->next=NULL;

        if(head==NULL)
            head=tmp;
        else
        {
            p=head;
            while(p->next!=NULL)
                p=p->next;

            p->next=tmp;
        }
    }

    return head;
}

void display(node *head)
{
    node *tmp;
    clrscr();

    if(head==NULL)
        printf("\n LIST IS EMPTY");
    else
    {
        printf("\n YOUR LIST IS:\n");
        tmp=head;

        while(tmp!=NULL)
        {
            printf("%d -> ",tmp->info);
            tmp=tmp->next;
        }

        printf("NULL");
    }

    getch();
}

node* insbeg(node *head)
{
    node *ins;

    clrscr();
    ins=(node*)malloc(sizeof(node));

    printf("\n ENTER NUMBER: ");
    scanf("%d",&ins->info);

    ins->next=head;
    head=ins;

    printf("\n INSERTED SUCCESSFULLY");
    getch();

    return head;
}

node* insmid(node *head)
{
    node *tmp,*ins;
    int pos,i;

    clrscr();

    printf("\n ENTER POSITION: ");
    scanf("%d",&pos);

    if(pos<1 || pos>count(head)+1)
    {
        printf("\n WRONG POSITION");
        getch();
        return head;
    }

    ins=(node*)malloc(sizeof(node));

    printf("\n ENTER NUMBER: ");
    scanf("%d",&ins->info);

    if(pos==1)
    {
        ins->next=head;
        return ins;
    }

    tmp=head;

    for(i=1;i<pos-1;i++)
        tmp=tmp->next;

    ins->next=tmp->next;
    tmp->next=ins;

    printf("\n INSERTED SUCCESSFULLY");
    getch();

    return head;
}

node* insend(node *head)
{
    node *ins,*tmp;

    clrscr();

    ins=(node*)malloc(sizeof(node));

    printf("\n ENTER NUMBER: ");
    scanf("%d",&ins->info);

    ins->next=NULL;

    if(head==NULL)
        head=ins;
    else
    {
        tmp=head;

        while(tmp->next!=NULL)
            tmp=tmp->next;

        tmp->next=ins;
    }

    printf("\n INSERTED AT END");
    getch();

    return head;
}

node* delbig(node *head)
{
    node *tmp;

    clrscr();

    if(head==NULL)
        printf("\n LIST IS EMPTY");
    else
    {
        tmp=head;
        head=head->next;
        free(tmp);

        printf("\n FIRST ELEMENT DELETED");
    }

    getch();
    return head;
}

node* delmid(node *head)
{
    node *tmp,*del;
    int pos,i;

    clrscr();

    if(head==NULL)
    {
        printf("\n LIST IS EMPTY");
        getch();
        return head;
    }

    printf("\n ENTER POSITION TO DELETE: ");
    scanf("%d",&pos);

    if(pos<1 || pos>count(head))
    {
        printf("\n WRONG POSITION");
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

    printf("\n ELEMENT DELETED");
    getch();

    return head;
}

node* delend(node *head)
{
    node *tmp;

    clrscr();

    if(head==NULL)
    {
        printf("\n LIST IS EMPTY");
        getch();
        return head;
    }

    if(head->next==NULL)
    {
        free(head);
        head=NULL;
    }
    else
    {
        tmp=head;

        while(tmp->next->next!=NULL)
            tmp=tmp->next;

        free(tmp->next);
        tmp->next=NULL;
    }

    printf("\n LAST ELEMENT DELETED");
    getch();

    return head;
}

int count(node *head)
{
    int c=0;
    node *tmp;

    tmp=head;

    while(tmp!=NULL)
    {
        c++;
        tmp=tmp->next;
    }

    return c;
}
