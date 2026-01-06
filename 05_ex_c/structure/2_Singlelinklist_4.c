/**
 * *****************************************************************************
 * @file        2_Singlelinklist_4.c
 * @brief       the second Applycation of single linked list
 * @details     要求时间复杂度尽可能低，能获取所有绝对值相同的结点
 *              Only retain the nodes that appear for the first time
 * @author      zn
 * @date        2025/07/07
 * @version     v1.0
 * @par         encode with UTF-8
 * *****************************************************************************
 */

/*----------------------------------include-----------------------------------*/
#include <stdio.h>
#include <stdlib.h>

/*----------------------------------typedef-----------------------------------*/
/** Description of the macro and datatype */
#define MAX_ABS 100     /** Description of the macro MAX_ABS */

typedef int ElemType;   /** Description of the DataType ElemType */

/** 
 * @brief       Node
 * @details     definition of struct Node.
 *              使用递归方式来创建单链表
 *              no more need to construct specific single linked list.
 */
typedef struct node
{
    ElemType data;
    struct node *next;
} Node;


/*----------------------------------variable----------------------------------*/


/*----------------------------------function----------------------------------*/
/**
 * @brief       Initalize single linked list
 * @details     Create the single linked list class using dynamic memory allocation
 * @retval      Node*, return the head Node pointer
 * @ref         stdlib.h
 */
Node* initNode()
{
    Node *head = (Node *)malloc(sizeof(Node));
    head->data = 0;
    head->next = NULL;
    return head;
}

/**
 * @brief       insert head method with single linked list
 * @details     insert sepcific element by head method
 * @param[in]   p input single linked list
 * @param[in]   e the element to be inserted
 * @retval      void
 */
void inserthead(Node *p, ElemType e)
{
    Node *q = (Node *)malloc(sizeof(Node));
    q->next = p->next;
    p->next = q;
    q->data = e;
}

/**
 * @brief       get tail method with single linked list
 * @details     get tail element in single linked list
 * @param[in]   p input single linked list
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
 * @brief       insert tail method with single linked list
 * @details     insert sepcific element by tail method
 * @param[in]   tail input tail node pointer
 * @param[in]   e the element to be inserted
 * @retval      void
 */
void inserttail(Node *tail, ElemType e)
{
    Node *p = (Node *)malloc(sizeof(Node));
    tail->next = p;
    p->next = NULL;
    p->data = e;
}

/**
 * @brief       show method with single linked list
 * @details     show all node in single linked list from head to tail
 * @param[in]   p input single linked list
 * @retval      void
 */
void showNode(Node *p)
{
    Node *q = p->next;

    while (q->next != NULL)
    {
        printf("%d -> ", q->data);
        q = q->next;
    }
    if (q->next == NULL)
    {
        printf("%d.\n", q->data);
    }
}

/**
 * @brief       insert method with single linked list
 * @details     insert specific element in specific position
 * @param[in]   p input single linked list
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

    q->next = p->next;
    p->next = q;
    q->data = e;
}

/**
 * @brief       delete method with single linked list
 * @details     delete specific element in specific position
 * @param[in]   p input single linked list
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
    }
    else{
        p->next = NULL;
    }
}

/**
 * @brief       get length method with single linked list
 * @details     get the length of whole single linked list 
 * @param[in]   p input single linked list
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
 * @brief       free method with single linked list
 * @details     free the whole single linked list
 * @param[in]   p input single linked list
 * @retval      void
 * @ref         stdlib.h
 */
void freeList(Node *p)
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

// code by myself, somethon wrong!
// void delete_same_node(Node *p){
//     Node *q = p;
//     int len = getlength(q);
//     // printf("%d\n",len);
//     int time = 0;
//     int temp[50] = {[0 ... 49] = 0};
//     q = q->next;//跳过头节点
//     for(int i = 0; i < len-1; i++){
//         temp[abs(q->data)] = 1;
//         // printf("%d\n",abs(q->data));
//         for(int j = 0; j < 50; j++){
//             printf("%d ",temp[j]);

//         }
//         printf("\n");

//         if(temp[abs(q->data)] == 1){
//             deleteNode(q,i-time+1);
//             time++;
//         }
//         q = q->next;
//     }

// }

//completed by ai.
/**
 * @brief       delete same node method with single linked list
 * @details     delete all node which has the same abs valuve
 * @param[in]   p input single linked list
 * @retval      void
 * @ref         stdlib.h
 */
void delete_same_node(Node *p)
{
    if (!p || !p->next)
        return;

    int seen[MAX_ABS + 1] = {0}; 

    Node *prev = p;
    Node *current = p->next;

    while (current)
    {
        int abs_val = abs(current->data);

        if (abs_val > MAX_ABS){
            prev = current;
            current = current->next;
            continue;
        }

        if (seen[abs_val]){
            prev->next = current->next;
            free(current);
            current = prev->next;
        }
        else{
            seen[abs_val] = 1;
            prev = current;
            current = current->next;
        }
    }
}

/*------------------------------------main------------------------------------*/
int main()
{

    Node *list = initNode();
    inserthead(list, 15);
    inserthead(list, -7);
    inserthead(list, -15);
    inserthead(list, -15);
    inserthead(list, 21);
    showNode(list);
    delete_same_node(list);
    showNode(list);

    freeList(list);

    return 0;
}

/*------------------------------------test------------------------------------*/