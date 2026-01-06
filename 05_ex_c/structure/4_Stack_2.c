/**
 * *****************************************************************************
 * @file        4_Stack_2.c
 * @brief       the chain structure of Stack
 * @details     
 * @author      zn
 * @date        2025/07/09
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

#define MAXSIZE 100     /** Description of the macro  */
typedef int ElemType;   /** Description of the DataType ElemType */

/** 
 * @brief       Stack
 * @details     definition of struct Stack.
 * @par         Recursive method to construct Stack.
 *              Only need Stack structure,
 *              no more need to construct specific Stack.
 */
typedef struct stack{
    ElemType data;
    struct stack *next;
}Stack;

/*----------------------------------variable----------------------------------*/


/*----------------------------------function----------------------------------*/
/**
 * @brief       Initalize Stack
 * @details     Create the Stack class using dynamic memory allocation
 * @retval      Stack*, return the Stack
 * @ref         stdlib.h
 */
Stack* initStack(){
    Stack *s = (Stack*)malloc(sizeof(Stack));
    s->data = 0;
    s->next = NULL;
    return s;
}

/**
 * @brief       verdict empty Stack method with Stack
 * @details     verdict empty Stack
 * @param[in]   s input Stack
 * @retval      bool
 */
bool isEmpty(Stack *s){
    if(s->next == NULL){
        // printf("empty stack!\n");
        return true;
    }
    else{
        return false;
    }
}

/**
 * @brief       verdict full Stack method with Stack
 * @details     verdict full Stack
 * @param[in]   s input Stack
 * @retval      bool
 */
bool isFull(Stack *s){
    for(int i = 0; i <= MAXSIZE - 1; i++){
        Stack *q = s;
        q = q->next;
        if(q->next == NULL) {
            if(i >= MAXSIZE - 1) return true;
            else return false;
            break;
        }
    }
}

/**
 * @brief       push method with Stack
 * @details     push element into Stack, like the inserthead method
 * @param[in]   s input Stack
 * @param[in]   e input Element
 * @retval      void
 */
void push(Stack *s, ElemType e){
    Stack *p = (Stack*)malloc(sizeof(Stack));
    p->data = e;
    p->next = s->next;
    s->next = p;
}

/**
 * @brief       pop method with Stack
 * @details     pop element from Stack
 * @param[in]   s input Stack
 * @retval      ElemType, return the pop element
 * @ref         stdlib.h
 */
ElemType pop(Stack *s){
    if(isEmpty(s)){
        printf("empty stack!\n");
    }
    else{
        ElemType e = s->next->data;
        Stack *q = s->next;
        s->next = q->next;
        free(q);
        return e;
    }
}

/**
 * @brief       get top method with Stack
 * @details     get top element from Stack
 * @param[in]   s input Stack
 * @retval      ElemType
 */
ElemType getTop(Stack *s){
    if(isEmpty(s)){
        printf("empty stack!\n");
    }
    else{
        ElemType e = s->next->data;
        return e;
    }
}

/*------------------------------------main------------------------------------*/
int main(){
    Stack *s = initStack();
    ElemType temp;
    for(int i = 0; i <= (MAXSIZE-1)/2; i++){
        if(isEmpty(s)){
            printf("Adding element...\n");
        }
        push(s,i);
        if(i == (MAXSIZE-1)/2){
            printf("%d\n",i);
        }
        else{
            printf("%d -> ",i);
        }
        if(getTop(s) == (MAXSIZE-1)/2){
            printf("end adding...\n");
        }
    }

    for(int j = 0; j <= (MAXSIZE-1)/2; j++){
        temp = pop(s);
        if(isEmpty(s)) {
            printf("%d\n",temp);
            break;
        }
        else{
            printf("%d -> ",temp);
        }
    }
}

/*------------------------------------test------------------------------------*/