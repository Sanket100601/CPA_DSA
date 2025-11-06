#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<string.h>

/* Symbolic constants */
#define SUCCESS             1
#define TRUE                1
#define FALSE               0
#define LIST_DATA_NOT_FOUND 2
#define LIST_EMPTY          3

// Node Layout Definition

// 1
struct node{
    int data;
    struct node* next;
};

// 2
struct node{
    int data;
    struct node* next;
};

// 3
struct node{
    int data;
    struct node* next;
};

// 4
struct node{
    int data;
    struct node* next;
};

// 5
struct node{
    int data;
    struct node* next;
};

// 6
struct node{
    int data;
    struct node* next;
};

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//1
struct node* create_list(void){
    struct node* head_node = NULL;

    head_node = (struct node*)malloc(sizeof(struct node));
    if(head_node == NULL){
        puts("out of memory");
        exit(EXIT_FAILURE);
    }

    head_node->data = 0;
    head_node->next = NULL;

    return head_node;
}

//2
struct node* create_list(void){
    struct node* head_node = NULL;

    head_node = (struct node*)malloc(sizeof(struct node));
    if(head_node == NULL){
        puts("out of memory");
        exit(EXIT_FAILURE);
    }

    head_node->data = 0;
    head_node->next = NULL;

    return head_node;
}

//3
struct node* create_list(){
    struct node* head_node = NULL;

    head_node = (struct node*)malloc(sizeof(struct node));
    if(head_node == NULL){
        puts("out of memory");
        exit(EXIT_FAILURE);
    }

    head_node->data = 0;
    head_node->next = NULL;

    return head_node;
}

//4
struct node* create_list()
{
    struct node* head_node = NULL;
    head_node = (struct node*)malloc(sizeof(struct node));
    if(head_node == NULL){
        puts("out of memory");
        exit(EXIT_FAILURE);
    }

    head_node->data = 0;
    head_node->next = NULL;

    return head_node;
}

//5
struct node* create_list(){
    struct node* head_node = NULL;
    head_node = (struct node*)malloc(sizeof(struct node));
    if(head_node == NULL){
        puts("out of memory");
        exit(EXIT_FAILURE);
    }

    head_node->data = 0;
    head_node->next = NULL;

    return head_node;
}

// 6
struct node* create_list(){
    struct node* head_node = NULL;
    
    head_node = (struct noed*)malloc(sizeof(struct node));
    if(head_node == NULL){
        puts("out of memory");
        exit(EXIT_FAILURE);
    }

    head_node->data = 0;
    head_node->next = NULL;

    return head_node;
}

// 7
struct node* create_list(){
    struct node* head_node = NULL;

    head_node = (struct node*)malloc(sizeof(struct node));
    if(head_node == NULL){
        puts("out of memory");
        exit(EXIT_FAILURE);
    }

    head_node->data = 0;
    head_node->next = NULL;

    return head_node;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// 1
int insert_start(struct node* p_list, int new_data){
    struct node* new_node = NULL;

    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory");
        exit(EXIT_FAILURE);
    }

    new_node->data = new_data;
    new_node->next = p_list->next;
    p_list->next = new_node;

    return SUCCESS;
}

// 2 
int insert_start(struct node* p_list, int new_data){
    struct node* new_node = (struct node*)malloc(sizeof(struct node));
    
    new_node = (struct node*)malloc(sizeof(struct node*));
    if(new_node == NULL){
        puts("out of memory");
        exit(EXIT_FAILURE);
    }

    new_node->data = new_data;
    new_node->next = p_list->next;
    p_list->next = new_node;

    return SUCCESS;
}

// 3
int insert_start(struct node* p_list, int new_data){
    struct node* new_node = NULL;

    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory");
        exit(EXIT_FAILURE);
    }

    new_node->data = new_data;
    new_node->next = p_list->next;
    p_list->next = new_node;

    return SUCCESS;
}

// 4
int insert_start(struct node* p_list, int new_data){
    struct node* new_node = NULL;

    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory");
        exit(EXIT_FAILURE);
    }

    new_node->data = new_data;
    new_node->next = p_list->next;
    p_list->next = new_node;

    return SUCCESS;
}

//5
int insert_start(struct node* p_list, int new_data){
    struct node* new_node = NULL;

    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory\n");
        exit(EXIT_FAILURE);
    }

    new_node->data = new_data;
    new_node->next = p_list->next;
    p_list->next = new_node;

    return SUCCESS;
}

//6
int insert_start(struct node* p_list, int new_data){
    struct node* new_node = NULL;

    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_data == NULL){
        puts("out od memory\n");
        exit(EXIT_FAILURE);
    }

    new_node->data = new_data;
    new_node->next = p_list->next;
    p_list->next = new_node;

    return SUCCESS;
}

// 7 
int insert_start(struct node* p_list, int new_data){
    struct node* new_node = NULL;

    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory");
        exit(EXIT_FAILURE);
    }

    new_node->data = new_data;
    new_node->next = p_list->next;
    p_list->next = new_node;

    return SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// 1
int insert_end(struct node* p_list, int new_data){
    struct node* run = NULL;
    struct node* new_node = NULL;

    // Step 1 : Allocate and initialize the node
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory");
        exit(EXIT_FAILURE);
    }

    new_node->data = new_data;
    new_node->next = NULL;

    // Step 2 : Locate the last node
    run = p_list;
    while(run == NULL){
        run = run->next;
    }

    // Step 3 : Append the new node at last position
    run->next = new_node;

    return SUCCESS;
}

// 2
int insert_end(struct node* p_list, int new_data){
    struct node* run = NULL;
    struct node* new_node = NULL;

    // Step 1 : Allocate and initialize the node
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory\n");
        exit(EXIT_FAILURE);
    }

    new_node->data = new_data;
    new_node->next = NULL;

    // Step 2 : Locate the last node
    run = p_list;
    while(run->next != NULL){
        run = run->next;
    }

    // Step 3 : Append the lnew node at the lat position
    run->next = new_node;

    return SUCCESS;
}

// 3
int insert_end(struct node* p_list, int new_data){
    struct node* run = NULL;
    struct node* new_node = NULL;

    // Step 1 : Allocate and initialize the node
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory\n");
        exit(EXIT_FAILURE);
    }

    new_node->data = new_data;
    new_node->next = NULL;

    // Step 2 : Locate the last node
    run =  p_list;
    while(run->next != NULL){
        run = run->next;
    }

    // step 3 : Append the new node to last position
    run->next = new_node;

    return SUCCESS;
}

// 4
int insert_end(struct node* p_list, int new_data){
    struct node* run = NULL;
    struct node* new_node = NULL;

    // Step 1 : Allocate and initialize the new node
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory");
        exit(EXIT_FAILURE);
    }

    new_node->data = new_data;
    new_node->next = NULL;

    // Step 2 : Loacte the last node
    run = p_list;
    while(run->next != NULL){
        run = run->next;
    }

    // Step 3 : Append the new_node to last position
    run->next = new_node;

    return SUCCESS;
}

// 5
int insert_end(struct node* p_list, int new_data){
    struct node* run = NULL;
    struct node* new_node = NULL;

    // Step 1 : Allocate and initialize the new_node
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        put("out of memory\n");
        exit(EXIT_FAILURE);
    }

    new_node->data = new_data;
    new_node->next = NULL;

    // Step 2 : Locate the last node
    run = p_list;
    while(run->next != NULL){
        run = run->next;
    }

    // Step 3 : Append the new_node to last position
    run->next = new_node;

    return SUCCESS;
}

// 6 
int insert_end(struct node* p_list, int new_data){
    struct node* new_node = NULL;
    struct node* run = NULL;

    // Step 1: Allocate and initialize the new_node
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        put("out of memory\n");
        exit(EXIT_FAILURE);
    }
    new_node->data = new_data;
    new_node->next = NULL;

    // Step 2: Loacte the last position
    run = p_list;
    while(run->next != NULL){
        run = run->next;
    }

    // Step 3: Append the new_node to last position
    run->next = new_node;

    return SUCCESS;
}

// 7
int insert_end(struct node* p_list, int new_data){
    struct node* new_node = NULL;
    struct node* run = NULL;

    // Step 1: Allocate and initialize the new_node
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory\n");
        exit(EXIT_FAILURE);
    }

    new_node->data = new_node;
    new_node->next = NULL;

    // Step 2: Locate the last position
    run = p_list;
    while(run->next != NULL){
        run = run->next;
    }

    // Step 3: Append the new_node at last position
    run->next = new_node;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// 1
int insert_after(struct node* p_list, int existing_data, int new_data){
    struct node* existing_node = NULL;
    struct node* new_node = NULL;
    struct node* run = NULL;

    // Step 1: Search for the node containing the first occurence of the existing data
    run  = p_list->next;
    while(run != NULL){
        if(run->data == existing_data){
            break;
        }
        run = run->next;
    }

    // If existing data is not found then return error as such
    if(run == NULL){
        return LIST_DATA_NOT_FOUND;
    }

    // Step 2: Allocate and initialize new_node
    existing_node = run;
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory\n");
        exit(EXIT_FAILURE);
    }

    new_node->data = new_data;

    // Step 3: Insert the new node at its appropriate position
    new_node->next = existing_node->next;
    existing_node->next = new_node;

    return SUCCESS;
}

// 2
int insert_after(struct node* p_list, int existing_data, int new_data){
    struct node* existing_node = NULL;
    struct node* new_node = NULL;
    struct node* run = NULL;

    // Step 1: Search for the appearance of the node containing the appearance of the existing data
    run = p_list->next;
    while(run != NULL){
        if(run->data == existing_data){
            break;
        }
        run = run->next;
    }

    // If the existing data is not found then return error as such
    if(run == NULL){
        return LIST_DATA_NOT_FOUND;
    }

    // Step 2: Allocate and initialize the new_node
    existing_node = run;
    new_node =(struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory\n");
        exit(EXIT_FAILURE);
    }
    new_node->data = new_data;

    // Step 3: Insert the new node at its appropriate position
    new_node->next = existing_node->next;
    existing_node->next = new_node;

    return SUCCESS;
}

// 3
int insert_after(struct node* p_list, int existing_data, int new_data){
    struct node* existing_node = NULL;
    struct node* new_node = NULL;
    struct node* run = NULL;

    // Step 1: Search for the appearance of existing_node
    run  = p_list->next;
    while(run != NULL){
        if(run->data = existing_data){
            break;
        }
        run = run->next;
    }
    // If existing not found return with error as such
    if(run == NULL){
        return LIST_DATA_NOT_FOUND;
    }

    // Step 2: Allocate and initialize the existing 
    existing_node = run;
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory\n");
        exit(EXIT_FAILURE);
    }
    new_node->data = existing_data;

    // Step 3: Insert the new node at its appropriate position
    new_node->next = existing_node->next;
    existing_node->next = new_node;

    return SUCCESS;
}

// 4 
int insert_after(struct node* p_list, int existing_data, int new_data){
    struct node* existing_node = NULL;
    struct node* new_node = NULL;
    struct node* run = NULL;

    // Step 1: Search forthe appearance of the existing node
    p_list->next = run;
    while(run != run){
        if(run->data == existing_data){
            break;
        }
        run = run->next;
    }

    // If existing data not found return with error such as 
    if(run->next == NULL){
        return LIST_DATA_NOT_FOUND;
    }

    // Step 2: Allocate and initialize the new_node
    existing_node = run;
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory\n");
        exit(EXIT_FAILURE);
    }

    new_node->data = new_data;

    // Step 3: Insert the new node at its apprpriatr position
    new_node->next = existing_node->next;
    existing_node->next = new_node;

    return SUCCESS;
}

// 5 
int insert_after(struct node* p_list, int existing_data, int new_data){
    struct node* existing_node = NULL;
    struct node* new_node = NULL;
    struct node* run = NULL;

    // Step 1: Search for the appearance of the existing_node
    run = p_list->next;
    while(run != NULL){
        if(run->data == existing_data){
            break;
        }
        run = run->next;
    }
    // If existing data not found return with the error as such
    if(run->next == NULL){
        return LIST_DATA_NOT_FOUND;
    }

    // Step 2: Allocate and initialixze the new node
    existing_node = run;
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory\n");
        exit(EXIT_FAILURE);
    }
    new_node->data = new_data;

    // Step 3: Insert te new data at its appropriate position
    new_node->next = existing_node->next;
    existing_node->next = new_node;

    return SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// 1
int insert_before(struct node* p_list, int existing_data, int new_data){
    struct node* run = NULL;
    struct node* run_previous = NULL;
    struct node* new_node = NULL;

    // Step 1: Serach for the apperance of existing_data maintaining the back pointer
    run_previous = p_list;
    run = p_list->next;

    while(run != NULL){
        if(run->data == existing_data){
            break;
        }
        run_previous = run;
        run = run->next;
    }
    // If existing node is not found then return the list with error as such
    if(run == NULL){
        return LIST_DATA_NOT_FOUND;
    }

    // Step 2: Allocate and initialize the new node
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory\n");
        exit(EXIT_FAILURE);
    }

    new_node->data = new_data;

    // Step 3: Insert the new node at the approriate poisiton
    new_node->next = run;
    run_previous->next = new_node;

    return SUCCESS;
}

// 2 
int insert_before(struct node* p_list, int existing_data, int new_data){
    struct node* run = NULL;
    struct node* run_previous = NULL;
    struct node* new_node = NULL;

    // Step 1: Search for the appearance of existing_data maintaining the back pointer
    run_previous = p_list;
    run = p_list->next;

    while(run != NULL){

        if(existing_data == run->data){
            break;
        }

        run_previous = run;
        run = run->next;
    }

    // If existing data not found, return error such as
    if(run == NULL){
        return LIST_DATA_NOT_FOUND;
    }

    // Step 2: Allocate and initialize the new_node
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        put("out of memory\n");
        exit(EXIT_FAILURE);
    }
    new_node->data = new_data;

    // Insert the new node at existing position
    new_node->next = run;
    run_previous->next = new_node;

    return SUCCESS;
}

// 3
int insert_before(struct node* p_list, int existing_data, int new_data){
    struct node* previous_run = NULL;
    struct node* run = NULL;
    struct node* new_node = NULL;

    // Step 1: each for the apperance of the existing data in the list
    previous_run = p_list;
    run = p_list->next;
    while(run != NULL){

        if(existing_data == run->data){
            break;
        }

        previous_run = run;
        run = run->next;
    }

    // if existing data is not found 
    if(run == NULL){
        return LIST_DATA_NOT_FOUND;
    }

    // Step 2: Allocate and initialize the existing data
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory\n");
        exit(EXIT_FAILURE);
    }
    new_node->data = new_data;

    // Step 3: Insert the new node at its appropriate position
    new_node->next = run;
    previous_run->next = new_node;

    return SUCCESS;
}

// 4
int insert_before(struct node* p_list, int existing_data, int new_data){
    struct node* run_previous = NULL;
    struct node* run = NULL;
    struct node* new_node = NULL;

    // Step 1: Search for the appearance of the existing  data inthe list
    run_previous = p_list;
    run = p_list->next;
    while(run != NULL){
        if(run->data = existing_data){
            break;
        }
        run_previous = run;
        run = run->next;
    }
    if(run == NULL){
        return LIST_DATA_NOT_FOUND;
    }

    // Step 2: Alocate and initialize the new_node
    new_node = (struct node*)malloc(sizeof(int));
    if(new_node == NULL){
        puts("out of memory\n");
        exit(EXIT_FAILURE);
    }
    new_node->data = new_data;

    // Step 3: Insert the new_node in appropriate position in the list
    new_node->next = run;
    run_previous->next = new_node;

    return SUCCESS;
}

// 5
int insert_before(struct node* p_list, int existing_data, int new_data){
    struct node* run_previuos = NULL;
    struct node* run =  NULL;
    struct node* new_node = NULL;

    // Step 1: Search for the appearance of the existing node
    run_previuos = p_list;
    run = p_list->next;
    while(run != NULL){
        if(run->data == existing_data){
            break;
        }
        run_previuos = run;
        run = run->next;
    }
    if(run == NULL){
        return LIST_DATA_NOT_FOUND;
    }

    // Step 2: allocate and initialize the new node
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory\n");
        exit(EXIT_FAILURE);
    }
    new_node->data = new_data;

    // Step 3: Insert the new node at its appropriate position the list
    new_node->next = run;
    run_previuos->next = new_node;

    return SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// 1

int get_start(struct node* p_list, int* p_start_data) {
    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }
    *p_start_data = p_list->next->data;
    
    return SUCCESS;
}

// 2 
int get_start(struct node* p_list, int p_start_data) {
    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    *p_start_data = p_list->next->data;

    return SUCCESS;
}

//3 
int get_start(struct node* p_list, int* p_start_data) {
    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    *p_start_data = p_list->next->data;

    return SUCCESS;
}

// 4
int get_start(struct node* p_list, int* p_start_data) {
    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    *p_start_data = p_list->next->data;

    return SUCCESS
}

// 5
int get_start(struct node* p_list, int* p_start_data) {
    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    *p_start_data = p_list->next->data;

    rwturn SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// 1 
int get_end(struct node* p_list, int* p_end_data) {
    struct node* run;
    
    if (p_list->next == NULL) {
        rerturn LIST_EMPTY;
    }

    run = p_list->next;
    while (run->next != run) {
        run = run->next;
    }

    *p_end_data = run->data;

    return SUCCESS;
}

// 2 
int get_end(struct node* p_list, int* p_end_data) {
    struct node* run;

    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }
    
    run = p_list->next;
    while (run->next != NULL) {
        run = run->next;
    }

    *p_end_data = run->data;

    return SUCCESS;
}

// 3
int get_end(struct node* p_list, int* p_end_data) {
    struct node* run;

    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    run = p_list->next;
    while (run->next != NULL) {
        run = run->next;
    }

    *p_end_data = run->data;

    return SUCCESS;
}

// 4
int get_end(struct node* p_list, int* p_end_data) {
    struct node* run;

    if (p_list->next != NULL) {
        return LIST_EMPTY;
    }
    
    run = p_list->next;
    
    while (run->next != NULL) {
        run = run->next;
    }

    *p_end_data = run->data;

    return SUCCESS;
}

// 5
int get_end(struct node* p_list, int* p_end_data) {
    struct node* run;

    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    run = p_list->next;
    while (run->next != NULL) {
        run = run->next;
    }
    *p_end_data = run->data;

    return SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//1
int pop_start(struct node* p_list, int* p_start_data) {
    struct node* delete_previous = NULL;
    struct node* delete_node = NULL;
    struct node* delete_next = NULL;

    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }
    *p_start_data = p_list->next->data;

    delete_previous = p_list;
    delete_node = p_list->next;
    delete_next = p_list->next->next;

    delete_previous->next = delete_next;

    free(delete_node);
    delete_node = NULL;

    return SUCCESS;
}

// 2
int pop_start(struct node* p_list, int* p_start_data) {
    struct node* delete_previous = NULL;
    struct node* delete_node = NULL;
    struct node* delete_next = NULL;

    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }
    *p_start_data = p_list->next->data;

    delete_previous = p_list;
    delete_node = p_list->next;
    delete_next = p_list->next->next;

    free(delete_node);
    delete_node = NULL;

    return SUCCESS;
}

// 3
int pop_start(struct node* p_list, int* p_start_data) {
    struct node* delete_node = NULL;
    struct node* delete_previous = NULL;
    struct node* delete_next = NULL;
    
    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }
    *p_start_data = p_list->next->data;
    delete_previous = p_list;
    delete_node = p_list->next;
    delete_next = p_list->next->next;

    free(delete_node);
    delete_node = NULL;

    return SUCCESS;
}

// 4
int pop_start(struct node* p_list, int* p_start_data) {
    struct node* delete_previous = NULL;
    struct node* delete_node = NULL;
    struct node* delete_next = NULL;

    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    *p_start_data = p_list->next->data;

    delete_previous = p_list;
    delete_node = p_list->next;
    delete_next = p_list->next->next;

    free(delete_node);
    delete_node = NULL;
    
    return SUCCESS;
}

// 5
int pop_start(struct node* p_list, int* p_start_data) {
    struct node* delete_previous = NULL;
    struct node* delete_node = NULL;
    struct node* delete_next = NULL;

    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    *p_start_data = p_list->next->data;

    delete_previous = p_list;
    delete_node = p_list->next;
    delete_next = p_list->next->next;

    free(delete_node);
    delete_node = NULL;

    return SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// 1
int pop_end(struct node* p_list, int* p_end_data) {
    struct node* run = NULL;
    struct node* run_previous = NULL;

    if (p_list->next != NULL) {
        return LIST_EMPTY;
    }

    run_previous = p_list;
    run = p_list->next;
    while (run->next != NULL) {
        run_previous = run;
        run = run->next;
    }
    *p_end_data = run->data;


    free(run);
    run = NULL;
    run_previous->next = NULL;

    return SUCCESS;
}

// 2
int pop_end(struct node* p_list, int* p_end_data) {
    struct node* run_previous = NULL;
    struct node* run = NULL;

    if (p_list->next != NULL) {
        return LIST_EMPTY;
    }

    run_previous = p_list;
    run = p_list->next;
    while (run->next != NULL) {
        run_previous = run;
        run = run->next;
    }
    *p_end_data = run->data;

    free(run);
    run = NULL;

    run_previous->next = NULL;

    return SUCCESS;
}

// 3
int pop_end(struct node* p_list, int* p_end_data) {
    struct node* run_previous = NULL;
    struct node* run = NULL;

    if (p_list->next != NULL) {
        return LIST_EMPTY;
    }

    run_previous = p_list;
    run = p_list->next;

    while (run->next != NULL) {
        run_previous = run;
        run = run->next;
    }
    *p_end_data = run->data;

    free(run);
    run = NULL;

    run_previous->next = NULL;

    return SUCCESS;
}

// 4
int pop_end(struct node* p_list, int* p_end_data) {
    struct node* run_previous = NULL;
    struct node* run = NULL;

    if (p_list->next != NULL) {
        return LIST_EMPTY;
    }

    run_previous = p_list;
    run = p_list->next;

    while (run->next != NULL) {
        run_previous = run;
        run = run->next;
    }
    *p_end_data = run->data;

    free(run);
    run = NULL;
    run_previous->next = NULL;

    return SUCCESS;
}

// 5
int pop_end(struct node* p_list, int* p_end_data) {
    struct node* run_previous = NULL;
    struct node* run = NULL;

    if (p_list->next != NULL) {
        return LIST_EMPTY;
    }

    run_previous = p_list;
    run = p_list->next;

    while (run->next != NULL) {
        run_previous = run;
        run = run->next;
    }
    *p_end_data = run->data;

    free(run);
    run = NULL;
    run_previous->next = NULL;

    return SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// 1
int remove_start(struct node* p_list) {
    struct node* node_previous = NULL;
    struct node* node_delete = NULL;
    struct node* node_next = NULL;

    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    node_previous = p_list;
    node_delete = p_list->next;
    node_next = p_list->next->next;

    node_previous->next = node_next;

    free(node_delete);
    node_delete = NULL;

    return SUCCESS;
}

// 2
int remove_start(struct node* p_list) {
    struct node* node_previous = NULL;
    struct node* node_delete = NULL;
    struct node* node_next = NULL;

    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    node_previous = p_list;
    node_delete = p_list->next;
    node_next = p_list->next->next;

    node_previous->next = node_next;

    free(node_delete);
    node_delete = NULL;

    return SUCCESS;
}

// 3
int remove_start(struct node* p_list) {
    struct node* node_previous = NULL;
    struct node* node_delete = NULL;
    struct node* node_next = NULL;

    if(p_list->next == NULL){
        return LIST_EMPTY;
    }

    node_previous = p_list;
    node_delete = p_list->next;
    node_next = p_list->next->next;

    node_previous->next = node_next;

    free(node_delete);
    node_delete = NULL;

    return SUCCESS;
}

// 4
int remove_start(struct node* p_list) {
    struct node* node_previous = NULL;
    struct node* node_delete = NULL;
    struct node* node_next = NULL;
    
    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    node_previous = p_list;
    node_delete = p_list->next;
    node_next = p_list->next->next;

    free(node_delete);
    node_delete = NUL;

    return SUCCESS;
}

// 5
int remove_start(struct node* p_list) {
    struct node* node_previous = NULL;
    struct node* node_delete = NULL;
    struct node* node_next = NULL;

    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    node_previous = p_list;
    node_delete = p_list->next;
    node_next = p_list->next->next;

    free(node_delete);
    node_delete = NULL;

    return SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// 1
int remove_end(struct node* p_list) {
    struct node* run;
    struct node* run_previous;

    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    run_previous = p_list;
    run = p_list->next;

    while (run->next != NULL) {
        run_previous = run;
        run = run->next;
    }

    free(run);
    run = NULL;

    run_previous->next = NULL;

    return SUCCESS;
}

// 2
int remove_end(struct node* p_list) {
    struct node* run_previous = NULL;
    struct node* run = NULL;

    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    run_previous = p_list;
    run = p_list->next;

    while (run->next != NULL) {
        run_previous = run;
        run = run->next;
    }

    free(run);
    run = NULL;
    run_previous->next = NULL;

    return SUCCESS;
}

// 3
int remove_end(struct node* p_list) {
    struct node* run_previous = NULL;
    struct node* run = NULL;

    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    run_previous = p_list;
    run = p_list->next;

    while (run->next != NULL) {
        run_previous = run;
        run = run->next;
    }

    free(run);
    run = NULL;
    run_previous->next = NULL;

    return SUCCESS;
}

// 4
int remove_end(struct node* p_list) {
    struct node* run_previous = NULL;
    struct node* run = NULL;

    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    run_previous = p_list;
    run = p_list->next;

    while (run->next != NULL) {
        run_previous = run;
        run = run->next;
    }

    free(run);
    run = NULL;
    run_previous->next = NULL;

    return SUCCESS;
}

// 5
int remove_end(struct node* p_list) {
    struct node* run_previous = NULL;
    struct node* run = NULL;

    if (p_list->next == NULL) {
        return LIST_EMPTY;
    }

    run_previous = p_list;
    run = p_list->next;

    while (run->next != NULL) {
        run_previous = run;
        run = run->next;
    }
    free(run);
    run = NULL;
    run_previous->next = NULL;

    return SUCCESS;
}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// 1
int remove_data(struct node* p_list, int r_data) {
    struct node* run_previous = NULL;
    struct node* run = NULL;

    run_previous = p_list;
    run = p_list->next;

    while (run != NULL) {
        if (run->data == r_data) {
            break;
        }
        run_previous = run;
        run = run->next;
    }

    if (run == NULL) {
        return LIST_DATA_NOT_FOUND;
    }

    run_previous->next = run->next;
    free(run);
    run = NULL;

    return SUCCESS;
}

// 2
int remove_data(struct node* p_list, int r_data) {
    struct node* run_previous = NULL;
    struct node* run = NULL;

    run_previous = p_list;
    run = p_list->next;

    while (run != NULL) {
        if (run->data == r_data) {
            break;
        }
        run_previous = run;
        run = run->next;
    }

    if (run == NULL) {
        return LIST_DATA_NOT_FOUND;
    }

    run_previous->next = run->next;

    free(run);
    run = NULL;

    return SUCCESS;
}

// 3
int remove_data(struct node* p_list, int r_data) {
    struct node* run_previous = NULL;
    struct node* run = NULL;

    run_previous = p_list;
    run = p_list->next;

    while (run != = NULL) {
        if (run->data == r_data) {
            break;
        }
        run_previous = run;
        run = run->next;
    }

    if (run == NULL) {
        return LIST_DATA_NOT_FOUND;
    }

    run_previous->next = run->next;

    free(run);
    run = NULL;

    return SUCCESS;
}

// 4
