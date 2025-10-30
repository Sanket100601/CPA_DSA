#include<stdio.h>

void display(int arr[], int size);

int main(void) {

	int a[] = { -14,-5, -8, 20, 10, 50, 40, 80 };
	printf("ARRAY BEFORE SHIFTING POSITIVE NUMBERS TO THE RIGHT:\n");
	display(a, 8);

	int tmp = a[7];
	int i = 6;

	while (a[i] >= 0) {
		a[i + 1] = a[i];
		i = i - 1;
	}
	a[i + 1] = tmp;
	printf("ARRAY AFTER SHIFTING POSITIVE NUMBERS TO THE RIGHT:\n");
	display(a, 8);
}

void display(int arr[], int size) {
	int i;
	i = 0;
	while (i < size) {
		printf("arr[%d]: %d\n", i, arr[i]);
		i = i + 1;
	}
}