#include<stdio.h>
#include<stdlib.h>

struct Node {
	int data;
	struct Node* next;
};

//function to delete all occurences of a key
void deleteAllOccurences(struct Node** head_ref, int key) {
	struct Node *temp = *head_ref, *prev = NULL;
	//to delete occurences at the beginning
	while(temp != NULL && temp->data == key) {
		*head_ref = temp->next;
		free(temp);
		temp = *head_ref;
	}
	
	//will delete occureences elsewhere
	while(temp != NULL) {
		while(temp != NULL && temp->data != key) {
		prev = temp;
		temp= temp->next;
		}

		if(temp == NULL) return;
		
		prev->next = temp->next;
		free(temp);
		temp = prev->next;
	}
}

//function to add node at beginning
void push(struct Node** head_ref, int new_data) {
	struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
	new_node->data = new_data;
	new_node->next = *head_ref;
	*head_ref = new_node;
}

//function to print list
void printList(struct Node* node) {
	while(node != NULL) {
		printf("%d -> ", node->data);
		node = node-> next;
	}
	printf("NULL\n");
}

int main() {
	struct Node* head = NULL;
	int n, value, key;
	
	printf("=== DELETE ALL OCCURRENCES ===\n");
	printf("How many elements do you want to add to the list? ");
	scanf("%d", &n);
    
	printf("Enter %d elements:\n", n);
	for(int i = 0; i < n; i++) {
        	printf("Element %d: ", i+1);
        	scanf("%d", &value);
        	push(&head, value);
        }
	
	 printf("\nOriginal list: ");
	 printList(head);
	 
	 printf("\nEnter the value to delete all occurrences: ");
	 scanf("%d", &key);
	
	deleteAllOccurences(&head, key);
	
	 printf("List after deleting all %d's: ", key);
	 printList(head);
	
	return 0;

}
	
