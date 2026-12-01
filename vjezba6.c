#include <stdio.h>
#include <stdlib.h>
#include <time.h>


typedef struct Stog stog;
typedef struct Stog* pozicija_stog;
typedef struct Red red;
typedef struct Red* pozicija_red;

struct Stog {

	int el;
	pozicija_stog next;
};

struct Red {
	int el;
	pozicija_red next;
	pozicija_red kraj;
};


int push(pozicija_stog head) {
	int x = rand() % 100 + 10;
	pozicija_stog novi = (pozicija_stog)malloc(sizeof(stog));
	novi->el = x;
	
	novi->next = head->next;
	head->next = novi;
	

	return 0;
}

int pop(pozicija_stog head) {
	pozicija_stog temp = NULL;

	if (head == NULL)
		return -1;
	if (head->next == NULL) {
		return -1;
	}
	temp = head->next;
	head->next = temp->next;
	free(temp);


}

int ispis_stoga(pozicija_stog head) {

	printf("\nstog:");
	while (head != NULL) {
		printf(" %d", head->el);
		head = head->next;
	}

	return 0;
}

int stavi_u_red(pozicija_red head) {
	int x = rand() % 100 + 10;
	pozicija_red novi = (pozicija_red)malloc(sizeof(red));
	novi->el = x;
	if (head->next == NULL) {
		novi->next = NULL;
		head->next = novi;
		head->kraj = novi;
		return 1;
	}

	novi->next = NULL;
	head->kraj->next = novi;
	head->kraj = novi;

	return 0;
}

int skini_iz_reda(pozicija_red head) {

	pozicija_red temp = NULL;
	if (head->next == NULL) {
		return -1;
	}

	temp = head->next;
	head->next = temp->next;
	free(temp);


	return 0;
}

int ispis_reda(pozicija_red head) {

	printf("\nred:");
	while (head != NULL) {
		printf(" %d", head->el);
		head = head->next;
	}
	return 0;
}

int main() {
	srand(time(NULL));
	stog glava_stoga = { 0 };
	red glava_reda = { 0 };
	push(&glava_stoga);
	push(&glava_stoga);
	push(&glava_stoga);
	push(&glava_stoga);
	ispis_stoga(glava_stoga.next);
	pop(&glava_stoga);
	ispis_stoga(glava_stoga.next);
	stavi_u_red(&glava_reda);
	stavi_u_red(&glava_reda);
	stavi_u_red(&glava_reda);
	stavi_u_red(&glava_reda);
	ispis_reda(glava_reda.next);
	skini_iz_reda(&glava_reda);
	ispis_reda(glava_reda.next);

	return 0;
}
