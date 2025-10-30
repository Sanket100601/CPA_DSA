#include<stdio.h>

void display(int a[], int size, const char* msg);
void insert_at_sorting_position(int a[], int N);

int main(void) {
	int a[6] = { 10,20,30,40,50,15 };
	int b[5] = { 100,200,300,400,5 };

	display(a, 6, "Displaying \'a\' before insert_at_sorting_position():");
	insert_at_sorting_position(a, 6);
	display(a, 6, "Displaying \'a\' after insert_at_sorting_position():");

	display(b, 5, "Displaying \'b\' before insert_at_sorting_position():");
	insert_at_sorting_position(b, 5);
	display(b, 5, "Displaying \'b\' after insert_at_sorting_position():");

	return 0;
}

void display(int a[], int size, const char* msg) {
	if (msg != NULL) {
		puts(msg);
	}
	
	int i;
	i = 0;
	while (i < size) {
		printf("arr[%d]: %d\n", i, a[i]);
		i = i + 1;
	}
}


void insert_at_sorting_position(int a[], int N) {
	int tmp;
	int i;

	tmp = a[N - 1];
	i = N - 2;
	while (i >= 0 && a[i] > tmp) {
		a[i + 1] = a[i];
		i = i - 1;
	}
	a[i + 1] = tmp;
}