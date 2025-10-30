#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Date {
	int day;
	int month;
	int year;
};

struct array {
	int* a;
	int N;
};

void dynamic_builtin(void);
void dynamic_user_defined_date(void);
void dynamic_user_defined_array(void);


int main(void) {
	dynamic_builtin();
	dynamic_user_defined_date();
	dynamic_user_defined_array();

	return 0;
}

void dynamic_builtin() {
	int* ptr = NULL;
	ptr = (int*)malloc(sizeof(int));
	if (NULL == ptr) {
		puts("out of Memory");
		exit(EXIT_FAILURE);
	}
	memset(ptr, 0, sizeof(int));

	*ptr = 100;
	int n = *ptr;

	printf("*ptr = %d\n", *ptr);

	free(ptr);
	ptr = NULL;
}
