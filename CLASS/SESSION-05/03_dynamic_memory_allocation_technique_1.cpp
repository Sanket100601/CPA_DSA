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

void dynamic_user_defined_date(void){
	struct Date* newDate = NULL;

	newDate = (struct Date*)malloc(sizeof(struct Date));
	if(NULL == newDate){
		puts("Out of memory");
		exit(EXIT_FAILURE);
	}

	memset(newDate, 0, sizeof(struct Date));

	newDate->day = 27;
	newDate->month = 9;
	newDate->year = 2025;

	printf("%d/%d/%d\n", newDate->day, newDate->month, newDate->year);

	free(newDate);
	newDate = NULL;
}

void dynamic_user_defined_array(){
	struct array* p_array = NULL;
	p_array = (struct array*)malloc(sizeof(struct array));
	if(NULL == p_array){
		puts("Out of memory");
		exit(EXIT_FAILURE);
	}

	p_array->N = 8;
	p_array->a = (int*)malloc(p_array->N * sizeof(int));
	if(NULL == p_array->a){
		puts("Out of memory");
		exit(EXIT_FAILURE);
	}

	int  i;
	for(i = 0; i < p_array->N; ++i){
		p_array->a[i] = (i + 1) * 10;
	}
	puts("Showing array:");
	for(i = 0; i < p_array->N; ++i){
		printf("p_array->a[%d]:%d\n", i, p_array->a[i]);
	}
	free(p_array);
	p_array = NULL;
}
