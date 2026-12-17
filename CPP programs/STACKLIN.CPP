#include <stdio.h>
#include <stdlib.h>

struct stack {
    int info;
    struct stack *next;
};

typedef struct stack stack;

stack *push(stack *top);
stack *pop(stack *top);
void display(stack *top);
void free_stack(stack *top);
void clear_input(void);

int main(void) {
    int choice;
    stack *top = NULL;

    while (1) {
        printf("\n1_push\n");
        printf("2_pop\n");
        printf("3_display\n");
        printf("4_exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Exiting.\n");
            break;
        }

        switch (choice) {
            case 1:
                top = push(top);
                break;
            case 2:
                top = pop(top);
                break;
            case 3:
                display(top);
                break;
            case 4:
                printf("Terminated\n");
                free_stack(top);
                return 0;
            default:
                printf("Invalid choice\n");
                break;
        }
    }

    return 0;
}

stack *push(stack *top) {
    stack *tmp = (stack *)malloc(sizeof(stack));
    if (tmp == NULL) {
        printf("Memory allocation failed\n");
        return top;
    }

    printf("Enter the number to push: ");
    if (scanf("%d", &tmp->info) != 1) {
        printf("Invalid number\n");
        clear_input();
        free(tmp);
        return top;
    }
    clear_input();
    tmp->next = top;
    top = tmp;

    printf("Your element is successfully pushed.\n");
    return top;
}

stack *pop(stack *top) {
    if (top == NULL) {
        printf("There is no element to pop\n");
        return NULL;
    }

    stack *tmp = top;
    printf("The top element is popped\n");
    printf("The popped element is %d\n", tmp->info);
    top = top->next;
    free(tmp);

    return top;
}

void display(stack *top) {
    if (top == NULL) {
        printf("There is no element in the stack\n");
        return;
    }

    printf("Your elements are as follows:\n");
    for (stack *tmp = top; tmp != NULL; tmp = tmp->next) {
        printf("%d\n", tmp->info);
    }
}

void free_stack(stack *top) {
    while (top != NULL) {
        stack *tmp = top;
        top = top->next;
        free(tmp);
    }
}

void clear_input(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }
}