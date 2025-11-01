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

    // Step 2: Allocate and initialize the new_node
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL){
        puts("out of memory\n");
        exit(EXIT_FAILURE);
    }
    new_node->data = new_data;


    // Step 3: Insert the new_node at its apprpriate position
    new_node->next = existing_node->next;
    existing_node->next = new_node;
}