#include "stdio.h"
#include <string.h>

struct bus /*声明公交车结构体类型*/
{
    char name[64];
};

struct subway /*声明地铁结构体类型*/
{
    char name[64];
};

union Transportation /*声明公共交通共用体类型*/
{
    struct bus p;
    struct subway c;
};

int main()
{
    union Transportation t; /*定义一个共用体*/
    strcpy(t.p.name, "地铁"); /*将相应的名字复制给相应的变量*/
    strcpy(t.c.name, "公交车");
    printf("员工选择%s\n", t.p.name); /*输出信息*/
    printf("员工选择%s\n", t.c.name);
    return 0;
}