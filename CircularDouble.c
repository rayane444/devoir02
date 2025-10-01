#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
};

void insertAtHead(struct Node** head_ref, int new_data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = new_data;
    
    if(*head_ref == NULL) {
        new_node->next = new_node;
        new_node->prev = new_node;
        *head_ref = new_node;
        return;
    }
    
    struct Node* last = (*head_ref)->prev;
    
    new_node->next = *head_ref;
    new_node->prev = last;
    
    last->next = (*head_ref)->prev = new_node;
    *head_ref = new_node;
}

void insertAtTail(struct Node** head_ref, int new_data) {
    if(*head_ref == NULL) {
        insertAtHead(head_ref, new_data);
        return;
    }
    
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    struct Node* last = (*head_ref)->prev;
    
    new_node->data = new_data;
    
    new_node->next = *head_ref;
    new_node->prev = last;
    
    last->next = new_node;
    (*head_ref)->prev = new_node;
}

void printList(struct Node* head) {
    if(head == NULL) {
        printf("List is empty\n");
        return;
    }
    
    struct Node* temp = head;
    printf("Forward: ");
    do {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    } while(temp != head);
    printf("(%d) [back to head]\n", head->data);
    
    temp = head->prev;
    printf("Backward: ");
    do {
        printf("%d <-> ", temp->data);
        temp = temp->prev;
    } while(temp != head->prev);
    printf("(%d) [back to tail]\n", head->prev->data);
}

int main() {
    struct Node* head = NULL;
    int choice, value;
    
    printf("=== CIRCULAR DOUBLY LINKED LIST ===\n");
    
    do {
        printf("\nMenu:\n");
        printf("1. Insert at Head\n");
        printf("2. Insert at Tail\n");
        printf("3. Display List\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                printf("Enter value to insert at head: ");
                scanf("%d", &value);
                insertAtHead(&head, value);
                printf("Value %d inserted at head.\n", value);
                break;
                
            case 2:
                printf("Enter value to insert at tail: ");
                scanf("%d", &value);
                insertAtTail(&head, value);
                printf("Value %d inserted at tail.\n", value);
                break;
                
            case 3:
                printList(head);
                break;
                
            case 4:
                printf("Exiting...\n");
                break;
                
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while(choice != 4);
    
    return 0;
}
