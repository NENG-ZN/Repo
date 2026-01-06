/*
 *  1.文件注释，放于文件的开头注释模板
 *  @file 后面貌似不能加文件名,否则不能识别文件头;
 */

/**
 * @file         
 * @brief       This is a brief description.
 * @details     This is the detail description.
 * @author      author
 * @date        date
 * @version     v1.0
 * @par Copyright(c):   abc corporation
 * @par History:         
 * version: author, date, desc\n
 */


/*
 *  2.函数注释，放于函数声明前
 */

/**
 * @brief       This is a brief description.
 * @details     This is the detail description. 
 * @param[in]   inArgName input argument description.
 * @param[out]  outArgName output argument description. 
 * @retval      returnvalue,返回值
 * @par         标识符
 * @par         其它
 * @par         修改日志
 * @ref         引用
 */
int cstyle( int inArgName, int outArgName);


/*
 *  3.数据结构注释，放于数据结构定义前
 */

/** 
 * @brief       This is a brief description.
 * @details     This is the detail description. 
 */
typedef struct
{
    int var1; /*!< Detailed description of the member var1 */
    int var2; /*!< Detailed description of the member var2*/
    int var3; /*!< Detailed description of the member var3 */
} abc;


/*
 *  4.宏定义注释，放于宏定义上方或者右侧
 */


/** Description of the macro a */
#define a       0

#define b       0  /*!< Description of the macro b */

/*
 *  5.全局和静态变量注释
 */

/** Description of the macro and datatype */
int g_qwe = 0;  /**  Description of global variable  */
int static  s_asd = 0; /*!< Description of static variable */



/*
 *  6.常用标签命令关键字
 */

/**
 * 文件信息：
 * @file --> 文件声明，即当前文件名
 * @author --> 作者
 * @version --> 版本，
 * @todo --> 改进，可以指定针对的版本
 * 
 * 模块信息：
 * @var --> 模块变量说明
 * @typedef --> 模块变量类型说明
 * 
 * 函数信息：
 * @param --> 参数说明
 * @arg --> 列表说明参数信息
 * @return --> 返回值说明
 * @retval --> 返回值类型说明
 * @note --> 注解
 * 
 * 提醒信息：
 * @brief --> 摘要，即当前文件说明
 * @see --> 参看
 * @attention --> 注意
 * @bug --> 问题
 * @warning --> 警告
 * @sa --> 参考资料
 */

