#include <stdio.h>
#include <stdlib.h>
#include <inttypes.h>

	struct Node {
		uint64_t value;
		struct Node* next;
	};

	struct linked_List
	{
		struct Node* head;
	};

	struct linked_List* create() {
		struct linked_List* list = (struct linked_List*)malloc(sizeof(struct linked_List));
		if (list != NULL) {
			list->head = NULL;
		}
		return list;
	}


	void destroy(struct linked_List* list) {
		if (list == NULL) {
			return;
		}
		struct Node* current = list->head;
		struct Node* next_node = NULL;

		while (current != NULL) {
			next_node = current->next;
			free(current);
			current = next_node;
		}
		free(list);
	}

	void push_front(struct linked_List* list, uint16_t value) {
		if (list == NULL) {
			return;
		}
		struct Node* current = list->head;
		struct Node* new_node = malloc(sizeof(struct Node));
		new_node->value;
		new_node-> next = list->head;
		list->head = new_node;
	}
	void push_back(struct linked_List* list, uint16_t value) {
		if (list == NULL) {
			return;
		}
		struct Node* current = list->head;
		struct Node* next_node = NULL;
	}
	void find(struct linked_List* list, uint16_t value) {
		if (list == NULL) {
			return;
		}
		struct Node* current = list->head;
		struct Node* next_node = NULL;
		while (current != NULL) {
			return current;
		}
		current->next;

	}
	void print(struct linked_List* list) {
		if (list == NULL) {
			return;
		}
		struct Node* current = list->head;
		struct Node* next_node = NULL;

		while (current != NULL) {
			next_node = current->next;
			printf("%d", next_node);
			current = next_node;
		}
	}

	void reverse(struct linked_list* list) {
		if (list == NULL) {
			return;
		}
	}
	
	int main() {
		create();
		//destroy();

	}
