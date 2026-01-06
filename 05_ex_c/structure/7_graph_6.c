/**
 * *****************************************************************************
 * @file        7_graph_6.c
 * @brief       floyd method of traverse the graph
 * @details     使用 floyd 方法实现单源最短路径，可获得任意顶点到顶点之间的最短路径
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
#define MAXEDGE 200         /** Description of the marco */
#define MAX 0x10000       /** Description of the marco */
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
    G->edge_num = 16;
    
    for (int i = 0; i < G->vertex_num; i++){
        G->vertex[i] = i;
    }

    for (int i = 0; i < G->vertex_num; i++){
        G->vertex[i] = i;
    }

    for(int i = 0; i < G->vertex_num; i++){
        for(int j = 0; j < G->edge_num; j++){
            if(i == j)
                G->arc[i][j] = 0;
            else
                G->arc[i][j] = MAX;
        }
    }

    //边需要更新为带权值
    G->arc[0][1] = 1;
    G->arc[0][2] = 5;

    G->arc[1][2] = 3;
    G->arc[1][3] = 7;
    G->arc[1][4] = 5;

    G->arc[2][4] = 1;
    G->arc[2][5] = 7;

    G->arc[3][4] = 2;
    G->arc[3][6] = 3;

    G->arc[4][5] = 3;
    G->arc[4][6] = 6;
    G->arc[4][7] = 9;

    G->arc[5][7] = 5;

    G->arc[6][7] = 2;
    G->arc[6][8] = 7;

    G->arc[7][8] = 4;

    for(int i = 0; i < G->vertex_num; i++){
        for(int j = 0; j < G->edge_num; j++){
            G->arc[j][i] = G->arc[i][j];
        }
    }
}

/**
 * @brief       floyd
 * @details     floyd method
 * @param[in]   G input Mat_Gragh
 * @retval      void
 * @ref         stdio.h
 */
void floyd(Mat_Gragh G){

    //初始化实现 floyd 算法的额外数组
    int path[MAXSIZE][MAXSIZE];      //路径
    int distance[MAXSIZE][MAXSIZE];  //到达每一个顶点的最短距离

    for (int i = 0; i < G.vertex_num; i++){
        for (int j = 0; j < G.vertex_num; j++){
            distance[i][j] = G.arc[i][j];
            path[i][j] = j;
        }
    }

    // j:起始顶点 i:中转顶点 k:终止顶点
    for (int i = 0; i < G.vertex_num; i++){
        for (int j = 0; j < G.vertex_num; j++){
            for (int k = 0; k < G.vertex_num; k++){
                if(distance[j][k] > distance[j][i] + distance[i][k]){
                    distance[j][k] = distance[j][i] + distance[i][k];
                    path[j][k] = path[j][i];
                }
                
            }
        }
    }

    int k;
    for (int i = 0; i < G.vertex_num; i++){
        for (int j = i + 1; j < G.vertex_num; j++){
            printf("V%d->V%d weight:%d ", i, j, distance[i][j]);
            k = path[i][j];
            printf("path:V%d", i);
            while(k != j){
                printf("->V%d", k);
                k = path[k][j];
            }
            printf("->V%d\n", j);
        }
        printf("\n");
    }
}

/*------------------------------------main------------------------------------*/
int main(int argc, char const *argv[]){
    Mat_Gragh G;
    create_graph(&G);
    floyd(G);
}

/*------------------------------------test------------------------------------*/