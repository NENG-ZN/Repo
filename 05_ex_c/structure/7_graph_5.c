/**
 * *****************************************************************************
 * @file        7_graph_5.c
 * @brief       Dijkstra method of traverse the graph
 * @details     使用 Dijkstra 方法实现单源最短路径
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
 * @brief       choose
 * @details     返回下一次要观察的顶点
 * @param[in]   distance[] input distance array
 * @param[in]   found[] input found array
 * @param[in]   vertex_num input vertex numbers
 * @retval      int, return the position with minimum weight
 */
int choose(int distance[], int found[], int vertex_num){
    int min = MAX;
    int minPos = -1;
    for(int i = 0; i < vertex_num; i++){
        if(distance[i] < min && found[i] == 0){
            min = distance[i];
            minPos = i;
        }
    }
    return minPos;
}

/**
 * @brief       dijkstra
 * @details     dijkstra method
 * @param[in]   G input Mat_Gragh
 * @param[in]   begin input begin position
 * @retval      void
 * @ref         stdio.h
 */
void dijkstra(Mat_Gragh G, int begin){

    //初始化实现dijkstra算法的额外数组
    int found[MAXSIZE];     //顶点是否已经走过
    int path[MAXSIZE];      //路径
    int distance[MAXSIZE];  //begin 到达每一个顶点的最短距离
    for (int i = 0; i < G.vertex_num; i++){
        found[i] = 0;
        path[i] = -1;
        distance[i] = G.arc[begin][i];
    }
    found[begin] = 1;
    distance[begin] = 0;

    int next;//下一个要观察的顶点
    for (int i = 1; i < G.vertex_num; i++){
        next = choose(distance, found, G.vertex_num);
        found[next] = 1;
        for(int j = 0; j < G.vertex_num; j++){
            if (found[j] == 0){
                if (distance[next] + G.arc[next][j] < distance[j]){
                    distance[j] = distance[next] + G.arc[next][j];
                    path[j] = next;
                }
            }
        }
    }

    //打印输出最短路径
    for (int i = 1; i < G.vertex_num; i++){
        printf("V0 -> V%d : %d\n", i, distance[i]);

        int j = i;
        printf("V%d <- ", i);
        while(path[j] != -1){
            printf("V%d <- ", path[j]);
            j = path[j];
        }
        printf("V0\n");
    }
}

/*------------------------------------main------------------------------------*/
int main(int argc, char const *argv[]){
    Mat_Gragh G;
    create_graph(&G);
    int begin = 0;
    dijkstra(G, begin);
    return 0;
}

/*------------------------------------test------------------------------------*/