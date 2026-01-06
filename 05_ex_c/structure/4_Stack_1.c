/**
 * *****************************************************************************
 * @file        4_Stack_1.c
 * @brief       Basic Stack, completed by courseware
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
 * @par         construct Stack.
 */
typedef struct{
    ElemType *data;
    int top;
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
    s->data = (ElemType*)malloc(sizeof(ElemType) * MAXSIZE);
    s->top = -1;
    return s;
}

/**
 * @brief       verdict empty Stack method with Stack
 * @details     verdict empty Stack
 * @param[in]   s input Stack
 * @retval      bool
 */
bool isEmpty(Stack *s){
    if(s->top == -1){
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
    if(s->top >= MAXSIZE - 1){
        return true;
    }
    else{
        return false;
    }
}

/**
 * @brief       push method with Stack
 * @details     push element into Stack
 * @param[in]   s input Stack
 * @param[in]   e input Element
 * @retval      void
 */
void push(Stack *s, ElemType e){
    if(isEmpty(s)){
        printf("empty stack!\n");
        s->top++;
        s->data[s->top] = e;
    }
    else if(isFull(s)){
        printf("full stack!\n");
    }
    else{
        s->top++;
        s->data[s->top] = e;
    }
}

/**
 * @brief       pop method with Stack
 * @details     pop element from Stack
 * @param[in]   s input Stack
 * @retval      ElemType, return the pop element
 */
ElemType pop(Stack *s){
    if(isEmpty(s)){
        printf("empty stack!\n");
    }
    else if(isFull(s)){
        printf("full stack!\n");
        ElemType e = s->data[s->top];
        s->top--;
        return e;
    }
    else{
        ElemType e = s->data[s->top];
        s->top--;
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
    else if(isFull(s)){
        printf("full stack!\n");
        ElemType e = s->data[s->top];
        return e;
    }
    else{
        ElemType e = s->data[s->top];
        return e;
    }
}

/*------------------------------------main------------------------------------*/
int main(){
    Stack *s = initStack();
    ElemType temp;
    for(int i = 0; i <= (MAXSIZE-1)/2; i++){
        if(s->top == -1){
            printf("Adding element...\n");
        }

        push(s,i);
        if(i == (MAXSIZE-1)/2){
            printf("%d\n",i);
        }
        else{
            printf("%d -> ",i);
        }

        if(s->top == (MAXSIZE-1)/2){
            printf("end adding...\n");
        }
    }
    ElemType abc = getTop(s);
    printf("the top element is %d\n",abc);
    for(int j = 0; j <= (MAXSIZE-1)/2; j++){
        if(isEmpty(s)) {
            break;
        }
        else if(s->top == 0){
            temp = pop(s);
            printf("%d\n",temp);
        }
        else{
            temp = pop(s);
            printf("%d -> ",temp);
        }
    }
}

/*------------------------------------test------------------------------------*/