
#include <stdio.h>
#include <stdlib.h>

struct node {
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

int main() {
    int choice;
    node *head = NULL;

    while (1) {
        printf("\n\n--- LINKED LIST MENU ---");
        printf("\n1. Create List");
        printf("\n2. Display List");
        printf("\n3. Insert at Beginning");
        printf("\n4. Insert at Middle/Position");
        printf("\n5. Insert at End");
        printf("\n6. Delete from Beginning");
        printf("\n7. Delete from Middle/Position");
        printf("\n8. Delete from End");
        printf("\n9. Count Elements");
        printf("\n10. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: head = create(head); break;
            case 2: display(head); break;
            case 3: head = insbeg(head); break;
            case 4: head = insmid(head); break;
            case 5: head = insend(head); break;
            case 6: head = delbig(head); break;
            case 7: head = delmid(head); break;
            case 8: head = delend(head); break;
            case 9:
                printf("\nTotal Elements = %d", count(head));
                break;
            case 10:
                printf("\nSuccessfully Exited!");
                return 0;
            default:
                printf("\nWrong Choice!");
        }
    }
}

node* create(node *head) {
    node *p, *tmp;
    int num;

    printf("\nEnter data (-999 to stop): ");

    while (1) {
        scanf("%d", &num);
        if (num == -999) break;

        tmp = (node*)malloc(sizeof(node));
        tmp->info = num;
        tmp->next = NULL;

        if (head == NULL) {
            head = tmp;
        } else {
            p = head;
            while (p->next != NULL)
                p = p->next;
            p->next = tmp;
        }
    }
    return head;
}

void display(node *head) {
    node *tmp = head;

    if (head == NULL) {
        printf("\nList is Empty!");
        return;
    }

    printf("\nLinked List: ");
    while (tmp != NULL) {
        printf("%d -> ", tmp->info);
        tmp = tmp->next;
    }
    printf("NULL\n");
}

node* insbeg(node *head) {
    node *ins = (node*)malloc(sizeof(node));

    printf("\nEnter number: ");
    scanf("%d", &ins->info);

    ins->next = head;
    head = ins;

    return head;
}

node* insmid(node *head) {
    node *tmp, *ins;
    int pos, i;

    if (head == NULL) {
        printf("\nList is Empty!");
        return head;
    }

    printf("\nEnter position: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > count(head) + 1) {
        printf("\nInvalid Position!");
        return head;
    }

    ins = (node*)malloc(sizeof(node));
    printf("\nEnter number: ");
    scanf("%d", &ins->info);

    if (pos == 1) {
        ins->next = head;
        return ins;
    }

    tmp = head;
    for (i = 1; i < pos - 1; i++)
        tmp = tmp->next;

    ins->next = tmp->next;
    tmp->next = ins;

    return head;
}

node* insend(node *head) {
    node *ins, *tmp;

    ins = (node*)malloc(sizeof(node));
    printf("\nEnter number: ");
    scanf("%d", &ins->info);
    ins->next = NULL;

    if (head == NULL)
        return ins;

    tmp = head;
    while (tmp->next != NULL)
        tmp = tmp->next;

    tmp->next = ins;
    return head;
}

node* delbig(node *head) {
    node *tmp;

    if (head == NULL) {
        printf("\nList is Empty!");
        return head;
    }

    tmp = head;
    head = head->next;
    free(tmp);

    printf("\nFirst Element Deleted!");
    return head;
}

node* delmid(node *head) {
    node *tmp, *del;
    int pos, i;

    if (head == NULL) {
        printf("\nList is Empty!");
        return head;
    }

    printf("\nEnter position to delete: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > count(head)) {
        printf("\nInvalid Position!");
        return head;
    }

    if (pos == 1)
        return delbig(head);

    tmp = head;
    for (i = 1; i < pos - 1; i++)
        tmp = tmp->next;

    del = tmp->next;
    tmp->next = del->next;
    free(del);

    printf("\nElement Deleted!");
    return head;
}

node* delend(node *head) {
    node *tmp;

    if (head == NULL) {
        printf("\nList is Empty!");
        return head;
    }

    if (head->next == NULL) {
        free(head);
        return NULL;
    }

    tmp = head;
    while (tmp->next->next != NULL)
        tmp = tmp->next;

    free(tmp->next);
    tmp->next = NULL;

    printf("\nLast Element Deleted!");
    return head;
}

int count(node *head) {
    int c = 0;
    node *tmp = head;

    while (tmp != NULL) {
        c++;
        tmp = tmp->next;
    }

    return c;
}
