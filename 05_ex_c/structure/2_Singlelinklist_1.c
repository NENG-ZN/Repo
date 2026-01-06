/**
 * *****************************************************************************
 * @file        2_Singlelinklist_1.c
 * @brief       Basic single linked list, completed by courseware
 * @details     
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
typedef int ElemType;   /** Description of the DataType ElemType */

/** 
 * @brief       Node
 * @details     definition of struct Node.
 * @par         Recursive method to construct single linked list.
 *              Only need Node structure,
 *              no more need to construct specific single linked list.
 */
typedef struct node{
    ElemType data;
    struct node *next;
}Node;

/*----------------------------------variable----------------------------------*/


/*----------------------------------function----------------------------------*/
/**
 * @brief       Initalize single linked list
 * @details     Create the single linked list class using dynamic memory allocation
 * @retval      Node*, return the head Node pointer
 * @ref         stdlib.h
 */
Node* initList(){
    Node *head = (Node*)malloc(sizeof(Node));
    head->data = 0;
    head->next = NULL;
    return head;
}

/**
 * @brief       show method with single linked list
 * @details     show all node in single linked list from head to tail
 * @param[in]   L input single linked list
 * @retval      void
 */
void ShowNode(Node *L){
    Node *p = L->next;
    for(;p->next != NULL;p = p->next){
        printf("%d -> ", p->data);
    }
    if(p->next == NULL)printf("%d.\n", p->data);
}

/**
 * @brief       get tail method with single linked list
 * @details     get tail element in single linked list
 * @param[in]   L input single linked list
 * @retval      Node*, return the tail node pointer
 */
Node* get_tail(Node* L){
    Node *p = L;
    while(p->next != NULL){
        p = p->next;
    }
    return p;
}

/**
 * @brief       insert tail method with single linked list
 * @details     insert sepcific element by tail method
 * @param[in]   tail input tail node pointer
 * @param[in]   e the element to be inserted
 * @retval      void
 */
void insertTail(Node *tail, ElemType e){
    Node *p = (Node*)malloc(sizeof(Node));
    p->data = e;
    tail->next = p;
    p->next = NULL;
}

/**
 * @brief       insert head method with single linked list
 * @details     insert sepcific element by head method
 * @param[in]   L input single linked list
 * @param[in]   e the element to be inserted
 * @retval      void
 */
void insertHead(Node *L, ElemType e){
    Node *p = (Node*)malloc(sizeof(Node));
    p->data = e;
    p->next = L->next;
    L->next = p;
}

/**
 * @brief       insert method with single linked list
 * @details     insert specific element in specific position
 * @param[in]   L input single linked list
 * @param[in]   pos the specific position to be inserted
 * @param[in]   e the element to be added into single linked list
 * @retval      void
 * @ref         stdlib.h
 */
void insertNode(Node *L, int pos, ElemType e){
    Node *p = L;
    int i = 0;
    while(i < pos-1){
        p = p->next;
        i++;
        if(p == NULL){
            break;
        }
    }

    Node *q = (Node*)malloc(sizeof(Node));
    q->data = e;
    q->next = p->next;
    p->next = q;
}

/**
 * @brief       delete method with single linked list
 * @details     delete specific element in specific position
 * @param[in]   L input single linked list
 * @param[in]   pos input single linked list
 * @retval      void
 * @ref         stdlib.h
 */
void deleteNode(Node *L, int pos){
    Node *p = L;
    int i = 0;
    while(i < pos-1){
        p = p->next;
        i++;
        if(p == NULL){
            break;
        }
    }
    if(p->next == NULL){
        printf("the location to be deleted error!");
    }

    Node *q = p->next;
    p->next = q->next;
    free(q);
}

/**
 * @brief       get length method with single linked list
 * @details     get the length of whole single linked list 
 * @param[in]   L input single linked list
 * @retval      int, return the length
 */
int getNodelength(Node *L){
    Node *p = L;
    int len = 0;
    while(p != NULL){
        p = p->next;
        len++;
    }
    return len;
}

/**
 * @brief       free method with single linked list
 * @details     free the whole single linked list
 * @param[in]   L input single linked list
 * @retval      void
 * @ref         stdlib.h
 */
void freeList(Node *L){
    Node *p = L->next;
    Node *q;

    while(p != NULL){
        q = p->next;
        free(p);
        p = q;
    }
    L->next = NULL;
}

/**
 * @brief       find the inverse node 
 * @details     使用快慢指针的方式，找到单链表的倒数第K个元素
 * @param[in]   L input single linked list
 * @param[in]   k input single linked list
 * @retval      void
 */
void findNodeFS(Node *L, int k){
    Node *fast = L->next;
    Node *slow = L->next;
    for (int i = 0; i < k; i++){
        fast = fast->next;
    }
    while(fast != NULL){
        fast = fast->next;
        slow = slow->next;
    }
    printf("倒数第%d个节点值为:%d\n",k,slow->data);
}

/*------------------------------------main------------------------------------*/
int main(){
    Node *list = initList();
    for(int i = 0; i <= 7; i++){
        insertHead(list,i);
    }
    ShowNode(list);
    
    for(int i = 1; i <= 7; i++){
        Node *tail = get_tail(list);
        insertTail(tail,i);
    }
    ShowNode(list);

    insertNode(list,8,99);
    insertNode(list,10,66);
    ShowNode(list);

    deleteNode(list,8);
    deleteNode(list,9);
    ShowNode(list);

    printf("the length of the Node is %d\n", getNodelength(list));
    findNodeFS(list,2);
    freeList(list);
    
}

/*------------------------------------test------------------------------------*/