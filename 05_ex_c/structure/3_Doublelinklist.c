/**
 * *****************************************************************************
 * @file        3_Doublelinklist.c
 * @brief       Double linked list
 * @details     
 * @author      zn
 * @date        2025/07/08
 * @version     v1.0
 * @par         encode with UTF-8
 * *****************************************************************************
 */

/*----------------------------------include-----------------------------------*/
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

/*----------------------------------typedef-----------------------------------*/
/** Description of the macro and datatype */
/** Description of the macro  */

typedef int ElemType;   /** Description of the DataType ElemType */

/** 
 * @brief       Node
 * @details     definition of struct Node.
 * @par         Recursive method to construct double linked list.
 *              Only need Node structure,
 *              no more need to construct specific double linked list.
 */
typedef struct node
{
    ElemType data;
    struct node *prev,*next;
} Node;


/*----------------------------------variable----------------------------------*/


/*----------------------------------function----------------------------------*/
/**
 * @brief       Initalize double linked list
 * @details     Create the double linked list class using dynamic memory allocation
 * @retval      Node*, return the head Node pointer
 * @ref         stdlib.h
 */
Node* initNode()
{
    Node *head = (Node *)malloc(sizeof(Node));
    head->data = 0;
    head->prev = NULL;
    head->next = NULL;
    return head;
}

/**
 * @brief       insert head method with double linked list
 * @details     insert sepcific element by head method
 * @param[in]   p input double linked list
 * @param[in]   e the element to be inserted
 * @retval      void
 */
void inserthead(Node *p, ElemType e)
{
    Node *q = (Node *)malloc(sizeof(Node));
    
    
    q->prev = p;
    q->next = p->next;
    if(p->next != NULL) q->next->prev = q;
    p->next = q;

    q->data = e;
}

/**
 * @brief       get tail method with double linked list
 * @details     get tail element in double linked list
 * @param[in]   p input double linked list
 * @retval      Node*, return the tail node pointer
 */
Node *gettail(Node *p)
{
    Node *q = p;

    while (q->next != NULL)
    {
        q = q->next;
    }
    return q;
}

/**
 * @brief       insert tail method with double linked list
 * @details     insert sepcific element by tail method
 * @param[in]   tail input tail node pointer
 * @param[in]   e the element to be inserted
 * @retval      void
 */
void inserttail(Node *tail, ElemType e)
{
    Node *p = (Node *)malloc(sizeof(Node));
    tail->next = p;
    p->prev = tail;
    p->next = NULL;
    p->data = e;
}

/**
 * @brief       show method to head with double linked list
 * @details     show all node in double linked list from tail to head
 * @param[in]   p input double linked list
 * @retval      void
 */
void showNode_totail(Node *p)
{
    Node *q = p->next;

    while (q->next != NULL)
    {
        printf("%d -> ", q->data);
        q = q->next;
        // if(q == p) break;
    }
    if (q->next == NULL)
    {
        printf("%d.\n", q->data);
    }
}

/**
 * @brief       show method to tail with double linked list
 * @details     show all node in double linked list from head to tail
 * @param[in]   p input double linked list
 * @retval      void
 */
void showNode_tohead(Node *p)
{
    Node *q = gettail(p);

    while (q->prev != p)
    {
        printf("%d -> ", q->data);
        q = q->prev;
        // if(q == p) break;
    }
    if (q->prev == p)
    {
        printf("%d.\n", q->data);
    }
}

/**
 * @brief       insert method with double linked list
 * @details     insert specific element in specific position
 * @param[in]   p input double linked list
 * @param[in]   pos the specific position to be inserted
 * @param[in]   e the element to be added into single linked list
 * @retval      void
 * @ref         stdlib.h
 */
void insertNode(Node *p, int pos, ElemType e)
{
    Node *q = (Node *)malloc(sizeof(Node));
    for (int i = 0; i < pos - 1; i++)
    {
        p = p->next;
    }

    q->prev = p;
    q->next = p->next;
    p->next->prev = q;
    p->next = q;
    q->data = e;
}

/**
 * @brief       delete method with double linked list
 * @details     delete specific element in specific position
 * @param[in]   p input double linked list
 * @param[in]   pos the specific position to be inserted
 * @retval      void
 * @ref         stdlib.h
 */
void deleteNode(Node *p, int pos)
{
    for (int i = 0; i < pos - 1; i++){
        p = p->next;
    }
    if (p->next->next != NULL){
        p->next = p->next->next;
        p->next->prev = p;
    }
    else{
        p->next = NULL;
    }
}

/**
 * @brief       get length method with double linked list
 * @details     get the length of whole double linked list 
 * @param[in]   p input double linked list
 * @retval      int, return the length
 */
int getlength(Node *p)
{
    Node *q = p;

    int len = 0;
    while (q != NULL)
    {
        q = q->next;
        len++;
    }
    return len;
}

/**
 * @brief       free method with double linked list
 * @details     free the whole double linked list
 * @param[in]   p input double linked list
 * @retval      void
 * @ref         stdlib.h
 */
void freeList(Node *p)//caculate the head node include
{
    Node *q = p->next;
    ;
    while (q->next != NULL)
    {
        p->next = q->next;
        free(q);
        q = p->next;
    }
    p->next = NULL;
}

/*------------------------------------main------------------------------------*/
int main()
{

    Node *list1 = initNode();
    for(int i = 8; i > 0; i--){
        inserthead(list1,i);
    }
    showNode_totail(list1);
    // showNode_tohead(list);

    Node *list2 = initNode();
    for(int i = 1; i <= 8; i++){
        Node *tail = gettail(list2);
        inserttail(tail,i);
    }
    insertNode(list2,2,99);
    deleteNode(list2,2);
    showNode_totail(list2);

    freeList(list1);
    freeList(list2);

    return 0;
}

/*------------------------------------test------------------------------------*/