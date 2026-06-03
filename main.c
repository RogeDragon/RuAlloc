#include <stdio.h>
#include <unistd.h>
#include <stdbool.h>

/***************************************************
    Allocator Stuff
---------------------------------------------------*/

struct allocator
{
    int           total;
    void        * memory;
    struct node * head;
    struct node * tail;
};

void create_allocator()
{
}

/***************************************************
    Node Stuff
---------------------------------------------------*/

struct node
{
    int           size;
    struct node * next;
    struct node * prev;
};

void create_node()
{
}

/***************************************************
    Allocator Functions
---------------------------------------------------*/

void * ru_alloc(int size)
{
}

void ru_free(void * free_location)
{
}

int main()
{
    return 0;
}