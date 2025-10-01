#include<stdio.h>
#include<stdlib.h>

struct Node {
	int data;
	struct Node* next;
};

//to insert in a sorted link list
void sortedInsert(struct Node** head_ref, int new_data) {
	struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
	struct Node* current;
	new_node->data = new_data;
	new_node->next =  NULL;
	
	//empty list or new node should be at the beginning
	if(*head_ref == NULL || (*head_ref)->data >= new_node->data) {
		new_node->next = *head_ref;
		*head_ref = new_node;
	} else {
		current = *head_ref;
		while(current->next != NULL && current->next->data < new_node->data) {
		current = current->next;
		}
		new_node->next = current->next;
		current->next = new_node;
	}
}

void printList(struct Node* node) {
	while(node != NULL) {
		printf("%d -> ", node->data);
		node = node->next;
	}
	printf("NULL\n");
}

int main() {
	 struct Node* head = NULL;
	 int n, value;
	 
	 printf("=== SORTED INSERTION IN SINGLY LINKED LIST ===\n");
	 printf("How many elements do you want to insert? ");
	 scanf("%d", &n);
	
	printf("Enter %d elements to insert in sorted order:\n", n);
	for(int i = 0; i < n; i++) {
        	printf("Element %d: ", i+1);
        	scanf("%d", &value);
        	sortedInsert(&head, value);
        	
        	printf("List after insertion: ");
        	printList(head);
        }
	
	printf("\nFinal sorted list: ");
	printList(head);
	
	return 0;
}

