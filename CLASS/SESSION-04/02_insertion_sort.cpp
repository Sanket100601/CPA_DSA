#include<stdio.h>

void insertion_sort(int a[], int N);
void display(int a[], int size, const char* msg);
void insert_at_sorting_position(int a[], int N);

int main(void) {
	int a[6] = { 50,30,20,15,10,40 };
	int b[5] = { 400,5,300,100,200 };

	display(a, 6, "Displaying \'a\' before insertion_sort():");
	insertion_sort(a, 6);
	display(a, 6, "Displaying \'a\' after insertion_sort():");

	display(b, 5, "Displaying \'b\' before insertion_sort():");
	insertion_sort(b, 5);
	display(b, 5, "Displaying \'b\' after insertion_sort():");

	return 0;
}

void insertion_sort(int a[], int N) {
	int subarray_size;
	subarray_size = 2;

	while (subarray_size <= N) {
		insert_at_sorting_position(a, subarray_size);
		subarray_size = subarray_size + 1;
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
