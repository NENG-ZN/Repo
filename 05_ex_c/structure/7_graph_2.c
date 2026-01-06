/**
 * *****************************************************************************
 * @file        7_graph_2.c
 * @brief       bfs method of traverse the graph
 * @details     使用bfs方法遍历图
 * @author      zn
 * @date        2025/07/18
 * @version     v1.0
 * @par         encode with UTF-8
 * *****************************************************************************
 */

/*----------------------------------include-----------------------------------*/
#include <stdio.h>

/*----------------------------------typedef-----------------------------------*/
/** Description of the macro and datatype */
#define MAXSIZE 100         /** Description of the marco */
typedef char VertexType;    /** Description of the DataType VertexType */
typedef int EdgeType;       /** Description of the DataType EdgeType */

/** 
 * @brief       Mat_Gragh, definition of struct Matrix Graph.
 * @details     构建邻接矩阵，表示图与边的关系
 * @par         construct Mat_Gragh.
 */
typedef struct{
    VertexType vertex[MAXSIZE];
    EdgeType arc[MAXSIZE][MAXSIZE];
    int vertex_num;
    int edge_num;
}Mat_Gragh;

/*----------------------------------variable----------------------------------*/
int visited[MAXSIZE];

//使用数组来构建伪队列，和之前树章节的层序遍历思想相似
int front = 0;
int rear = 0;
int queue[MAXSIZE];

/*----------------------------------function----------------------------------*/
/**
 * @brief       Create Graph
 * @details     构建图的顶点，填充邻接矩阵，使用对称矩阵方法实现。
 * @param[in]   G input Mat_Gragh
 * @retval      void
 * @ref         stdlib.h
 */
void create_graph(Mat_Gragh* G){
    G->vertex_num = 9;
    G->edge_num = 15;
    G->vertex[0] = 'A';
    G->vertex[1] = 'B';
    G->vertex[2] = 'C';
    G->vertex[3] = 'D';
    G->vertex[4] = 'E';
    G->vertex[5] = 'F';
    G->vertex[6] = 'G';
    G->vertex[7] = 'H';
    G->vertex[8] = 'I';

    for(int i = 0; i < G->vertex_num; i++){
        for(int j = 0; j < G->edge_num; j++){
            G->arc[i][j] = 0;
        }
    }

    //A-B A-F
    G->arc[0][1] = 1;
    G->arc[0][5] = 1;

    //B-C B-G B-I
    G->arc[1][2] = 1;
    G->arc[1][6] = 1;
    G->arc[1][8] = 1;

    //C-D C-I
    G->arc[2][3] = 1;
    G->arc[2][8] = 1;

    //D-E D-G D-H D-I
    G->arc[3][4] = 1;
    G->arc[3][6] = 1;
    G->arc[3][7] = 1;
    G->arc[3][8] = 1;

    //E-F E-H
    G->arc[4][5] = 1;
    G->arc[4][7] = 1;

    //F-G
    G->arc[5][6] = 1;

    //G-H
    G->arc[6][7] = 1;

    for(int i = 0; i < G->vertex_num; i++){
        for(int j = 0; j < G->edge_num; j++){
            G->arc[j][i] = G->arc[i][j];
        }
    }
}

/**
 * @brief       BFS
 * @details     广度优先算法，图遍历，伪队列方法实现，理解需要画出对应邻接矩阵
 * @param[in]   G input Mat_Gragh
 * @retval      void
 * @ref         stdio.h
 */
void bfs(Mat_Gragh G){
    int i = 0;
    visited[i] = 1;
    printf("%c\n", G.vertex[i]);
    queue[rear] = i;
    rear++;         //每次入队，队尾＋1，指向下一个元素
    while(front != rear){
        i = queue[front];
        front++;    //每次出队，对头＋1，指向下一个元素
        for(int j = 0; j < G.vertex_num; j++){
            if(G.arc[i][j] == 1 && visited[j] == 0){
                visited[j] = 1;
                printf("%c\n", G.vertex[j]);
                queue[rear] = j;
                rear++;
            }
        }
    }
}

/*------------------------------------main------------------------------------*/
int main(int argc, char const *argv[]){
    Mat_Gragh G;
    create_graph(&G);

    for(int i = 0; i < G.vertex_num; i++){
        visited[i] = 0;
    }
    bfs(G);
    return 0;
}

/*------------------------------------test------------------------------------*/