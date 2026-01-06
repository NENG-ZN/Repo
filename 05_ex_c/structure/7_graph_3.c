/**
 * *****************************************************************************
 * @file        7_graph_3.c
 * @brief       Prim method of traverse the graph
 * @details     使用 Prim 方法遍历图的最小生成树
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
#define MAX 0x7ffffff       /** Description of the marco */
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
            if(i == j)
                G->arc[i][j] = 0;
            else
                G->arc[i][j] = MAX;
        }
    }

    //边需要更新为带权值
    //A-B A-F
    G->arc[0][1] = 10;
    G->arc[0][5] = 11;

    //B-C B-G B-I
    G->arc[1][2] = 18;
    G->arc[1][6] = 16;
    G->arc[1][8] = 12;

    //C-D C-I
    G->arc[2][3] = 22;
    G->arc[2][8] = 8;

    //D-E D-G D-H D-I
    G->arc[3][4] = 20;
    G->arc[3][6] = 24;
    G->arc[3][7] = 16;
    G->arc[3][8] = 21;

    //E-F E-H
    G->arc[4][5] = 26;
    G->arc[4][7] = 7;

    //F-G
    G->arc[5][6] = 17;

    //G-H
    G->arc[6][7] = 19;

    for(int i = 0; i < G->vertex_num; i++){
        for(int j = 0; j < G->edge_num; j++){
            G->arc[j][i] = G->arc[i][j];
        }
    }
}

/**
 * @brief       prim
 * @details     最小生成树算法
 * @param[in]   G input Mat_Gragh
 * @retval      void
 * @ref         stdio.h
 */
void prim(Mat_Gragh* G){
    int i,j,k;
    int min;
    int weight[MAXSIZE];//候选边
    int vex_index[MAXSIZE];//值表示出发点，下标表示到达点

    //先从顶点A开始
    weight[0] = 0; //vex_index某点与下表对应点的权重
    vex_index[0] = 0;

    for (i = 1; i < G->vertex_num; i++){
        weight[i] = G->arc[0][i];
        vex_index[i] = 0;
    }

    for (int i = 1; i < G->vertex_num; i++){
        min = MAX;
        j = 0;
        k = 0;
        //找到最小的，与之相连
        while(j < G->vertex_num){
            if(weight[j] != 0 && weight[j] < min){
                min = weight[j];
                k = j;
            }
            j++;
        }      

        //下标k代表当前顶点，vex_index[k]代表相连的顶点
        printf("(%c,%c)\n",G->vertex[vex_index[k]],G->vertex[k]);
        weight[k] = 0;

        //找到新连接点的待选路径
        for (j = 0; j < G->vertex_num; j++){
            //与新顶点可连接的边进行比较，有比weight小的就替换
            if(weight[j] != 0 && G->arc[k][j] < weight[j]){
                weight[j] = G->arc[k][j];
                vex_index[j] = k;
            }
        }
    }



}

/*------------------------------------main------------------------------------*/
int main(int argc, char const *argv[]){
    Mat_Gragh G;
    create_graph(&G);
    prim(&G);
    return 0;
}

/*------------------------------------test------------------------------------*/