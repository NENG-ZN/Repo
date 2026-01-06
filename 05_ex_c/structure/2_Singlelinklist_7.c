/**
 * *****************************************************************************
 * @file        2_Singlelinklist_7.c
 * @brief       the fifth Applycation of single linked list
 * @details     Mixed insertion of single linked lists
 * @author      zn
 * @date        2025/07/08
 * @version     v1.0
 * @par         encode with UTF-8
 * *****************************************************************************
 */

/*----------------------------------include-----------------------------------*/
#include <stdio.h>
#include <stdlib.h>

/*----------------------------------typedef-----------------------------------*/
/** Description of the macro and datatype */
/** Description of the macro  */

typedef int ElemType;   /** Description of the DataType ElemType */

/** 
 * @brief       Node
 * @details     definition of struct Node.
 * @par         Recursive method to construct single linked list.
 *              Only need Node structure,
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

/**
 * @brief       delete same node method with single linked list
 * @details     delete all node which has the same abs valuve
 * @param[in]   p input single linked list
 * @retval      void
 * @ref         stdlib.h
 */
void insert_mixed_node(Node *p)
{
    if (!p || !p->next)//equal to if(p == NULL || p->next == NULL)
        return;

    if(getlength(p)%2 == 0){//even, only one intermediate node
        Node *fast = p->next;
        Node *slow = p->next;

        while(fast->next != NULL){
            fast = fast->next->next;
            slow = slow->next;
        }
        Node *temp = slow->next;

        Node *q = initNode();
        for(int i = 0; i < getlength(p)/2-1; i++){
            inserthead(q,temp->data);
            temp = temp->next;
        }
        
        slow->next = NULL;
        showNode(p);
        showNode(q);

        Node *p1 = p->next;
        Node *p2 = p->next->next;
        Node *q1 = q->next;
        Node *q2 = q->next->next;
    
        while(1){
            p1->next = q1;
            q1->next = p2;
            
            if(p2 || q2){
                if(p2)  
                    p1 = p2->next;
                else    
                    break;

                if(q2)  
                    q1 = q2->next;
                else
                    break;
            }
            else{
                break;
            }

            p2->next = q2;
            q2->next = p1;

            if(p1 || q1){
                if(p1)  
                    p2 = p1->next;
                else    
                    break;
                if(q1)  
                    q2 = q1->next;
                else    
                    break;
            }
            else{
                break;
            }
        }
    }
    else if(getlength(p)%2 == 1){//odd, two intermediate node

        Node *fast = p;
        Node *slow = p;

        while(fast->next != NULL){
            fast = fast->next->next;
            slow = slow->next;
        }
        Node *temp = slow->next;
        
        Node *q = initNode();
        for(int i = 0; i < getlength(p)/2; i++){
            inserthead(q,temp->data);
            temp = temp->next;
        }
        
        slow->next = NULL;
        showNode(p);
        showNode(q);
        
        Node *p1 = p->next;
        Node *p2 = p->next->next;
        Node *q1 = q->next;
        Node *q2 = q->next->next;
    
        while(1){
            p1->next = q1;
            q1->next = p2;
            
            if(p2 || q2){
                p1 = p2->next;
                q1 = q2->next;
            }
            else{
                break;
            }

            p2->next = q2;
            q2->next = p1;

            if(p1 || q1){
                p2 = p1->next;
                q2 = q1->next;
            }
            else{
                break;
            }
        }
    }
}

/*------------------------------------main------------------------------------*/
int main()
{

    Node *list = initNode();
    for(int i = 55; i > 0; i--){
        inserthead(list,i);
    }
    showNode(list);
    insert_mixed_node(list);
    showNode(list);
    freeList(list);

    return 0;
}

/*------------------------------------test------------------------------------*/