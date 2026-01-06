/**
 * *****************************************************************************
 * @file        2_Singlelinklist_3.c
 * @brief       the first Applycation of single linked list
 * @details     find first node of the same postfix 
 *              from the two list composed of str1 and str2 seperately
 * @author      zn
 * @date        2025/07/07
 * @version     v1.0
 * @par         encode with UTF-8
 * *****************************************************************************
 */

/*----------------------------------include-----------------------------------*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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
Node* initNode(){
    Node *head = (Node*)malloc(sizeof(Node));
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
void inserthead(Node *p, ElemType e){
    Node *q = (Node*)malloc(sizeof(Node));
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
Node* gettail(Node *p){
    Node *q = p;

    while(q->next != NULL){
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
void inserttail(Node *tail, ElemType e){
    Node *p = (Node*)malloc(sizeof(Node));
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
void showNode(Node *p){
    Node *q = p->next;

    while(q->next != NULL){
        printf("%d -> ",q->data);
        q = q->next;
    }
    if(q->next == NULL){
        printf("%d.\n",q->data);
    }
}

/**
 * @brief       show method in charater with single linked list
 * @details     show all node in single linked list from head to tail
 * @param[in]   p input single linked list
 * @retval      void
 */
void showNode_char(Node *p){
    Node *q = p->next;

    while(q->next != NULL){
        printf("%c",q->data);
        q = q->next;
    }
    if(q->next == NULL){
        printf("%c.\n",q->data);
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
void insertNode(Node *p, int pos,ElemType e){
    Node *q = (Node*)malloc(sizeof(Node));
    for(int i=0; i < pos-1 ;i++){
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
void deleteNode(Node *p, int pos){
    for(int i = 0; i < pos-1; i++){
        p = p->next;
    }
    if(p->next->next != NULL){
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
int getlength(Node *p){
    Node *q = p;
    int len = 0;
    while(q != NULL){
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
void freeList(Node *p){
    Node *q = p->next;;
    while(q->next != NULL){
        p->next = q->next;
        free(q);
        q = p->next;
    }
    p->next = NULL;
}

/**
 * @brief       get point method with single linked list
 * @details     get the sepecific node which is first node of the same postfix
 * @param[in]   p1 input the first single linked list
 * @param[in]   p2 input the secondd single linked list
 * @retval      Node*
 * @ref         stdlib.h
 */
Node* getpoint(Node *p1,Node *p2){

    int len1 = getlength(p1);
    int len2 = getlength(p2);
    int sub;

    Node *fast;
    Node *slow;

    if(len1 > len2){
        sub = len1 - len2;
        fast = p1;
        slow = p2;
        
        for(int i= 0; i < sub; i++){
            fast = fast->next;
        }
        while(fast->next!=NULL){
            fast = fast->next;
            slow = slow->next;
            if(fast->data == slow->data){
                return fast;
            }
        }
    }
    else if(len2 > len1){
        sub = len2 - len1;
        fast = p2;
        slow = p1;
        for(int i= 0; i < sub; i++){
            fast = fast->next;
        }
        while(fast->next!=NULL){
            fast = fast->next;
            slow = slow->next;
            if(fast->data == slow->data){
                return fast;
            }
        }

    }
    else{
        return p1;
    }

    
}

/*------------------------------------main------------------------------------*/
int main(){
    char str1[] = "loading";
    char str2[] = "being";
    Node *list1 = initNode();
    Node *list2 = initNode();

    for(int i = 0; i < strlen(str1); i++){
        Node *tail1 = gettail(list1);
        inserttail(tail1,str1[i]);
    }

    for(int i = 0; i < strlen(str2); i++){
        Node *tail2 = gettail(list2);
        inserttail(tail2,str2[i]);
    }
    showNode_char(list1);
    showNode_char(list2);

    Node *temp = getpoint(list1,list2);
    //在第5位
    if(temp == list1->next->next->next->next->next){
        printf("Correct!\n");
    }else{
        printf("Wrong!\n");
    }

    freeList(list1);
    freeList(list2);

    return 0;
}

/*------------------------------------test------------------------------------*/