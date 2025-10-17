#include <stdio.h>
#include <stdlib.h>

void create_list_of_nodes();
void display();
void reverse();
void insertbegin();
void insertend();
void insertpos();
void deletebegin();
void deleteend();
void deletepos();

struct node {
    int data;
    struct node *prev;
    struct node *next;
};

int count = 0;
struct node *head = NULL, *end = NULL;

struct node *createnode() {
    struct node *newnode;
    int info;
    newnode = (struct node*)malloc(sizeof(struct node));
    if (newnode == NULL) {
        printf("Memory allocation failed\n");
        return NULL;
    }
    printf("Enter data for the new node: ");
    scanf("%d", &info);
    newnode->data = info;
    newnode->prev = NULL;
    newnode->next = NULL;
    printf("--- Node created ---\n");
    return newnode;
}

void create_list_of_nodes() {
    struct node *newnode = createnode();
    if (newnode == NULL) return;

    if (head == NULL) {
        head = end = newnode;
    } else {
        end->next = newnode;
        newnode->prev = end;
        end = newnode;
    }
    count++;
}

void display() {
    struct node *temp = head;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    printf("List elements (forward): ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void reverse() {
    struct node *temp = end;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    printf("List elements (reverse): ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->prev;
    }
    printf("NULL\n");
}

void insertbegin() {
    struct node *newnode = createnode();
    if (newnode == NULL) return;

    if (head == NULL) {
        head = end = newnode;
    } else {
        newnode->next = head;
        head->prev = newnode;
        head = newnode;
    }
    count++;
    printf("Node added at the beginning\n");
}

void insertend() {
    struct node *newnode = createnode();
    if (newnode == NULL) return;

    if (head == NULL) {
        head = end = newnode;
    } else {
        end->next = newnode;
        newnode->prev = end;
        end = newnode;
    }
    count++;
    printf("Node added at the end\n");
}

void insertpos() {
    int pos, i;
    printf("Enter position to insert: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > count + 1) {
        printf("Invalid position\n");
        return;
    }

    if (pos == 1) {
        insertbegin();
    } else if (pos == count + 1) {
        insertend();
    } else {
        struct node *newnode = createnode();
        if (newnode == NULL) return;

        struct node *curr = head;
        for (i = 1; i < pos - 1; i++) {
            curr = curr->next;
        }

        newnode->next = curr->next;
        newnode->prev = curr;
        curr->next->prev = newnode;
        curr->next = newnode;

        count++;
        printf("Node inserted at position %d\n", pos);
    }
}

void deletebegin() {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct node *temp = head;
    head = head->next;

    if (head == NULL) {
        end = NULL;
    } else {
        head->prev = NULL;
    }

    free(temp);
    count--;
    printf("Node deleted at the beginning\n");
}

void deleteend() {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    struct node *temp = end;
    end = end->prev;

    if (end == NULL) {
        head = NULL;
    } else {
        end->next = NULL;
    }

    free(temp);
    count--;
    printf("Node deleted at the end\n");
}

void deletepos() {
    int pos, i;
    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    if (pos < 1 || pos > count) {
        printf("Invalid position\n");
        return;
    }

    if (pos == 1) {
        deletebegin();
    } else if (pos == count) {
        deleteend();
    } else {
        struct node *curr = head;
        for (i = 1; i < pos; i++) {
            curr = curr->next;
        }

        curr->prev->next = curr->next;
        curr->next->prev = curr->prev;

        free(curr);
        count--;
        printf("Node deleted at position %d\n", pos);
    }
}

int main() {
    int ch;

    while (1) {
        printf("\n---- MENU ----\n");
        printf("1. Create a node\n");
        printf("2. Display in forward order\n");
        printf("3. Display in reverse order\n");
        printf("4. Insert a node at beginning\n");
        printf("5. Insert a node at end\n");
        printf("6. Insert a node at any position\n");
        printf("7. Delete a node at beginning\n");
        printf("8. Delete a node at end\n");
        printf("9. Delete a node at any position\n");
        printf("10. Display number of nodes\n");
        printf("11. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: create_list_of_nodes(); break;
            case 2: display(); break;
            case 3: reverse(); break;
            case 4: insertbegin(); break;
            case 5: insertend(); break;
            case 6: insertpos(); break;
            case 7: deletebegin(); break;
            case 8: deleteend(); break;
            case 9: deletepos(); break;
            case 10: printf("Total number of nodes: %d\n", count); break;
            case 11: exit(0);
            default: printf("Invalid choice\n");
        }
    }

    return 0;
}

