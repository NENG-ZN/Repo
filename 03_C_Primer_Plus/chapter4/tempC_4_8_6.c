/*6.编写一个程序，先提示用户输入名，然后提示用户输入姓。在一行打
印用户输入的名和姓，下一行分别打印名和姓的字母数。字母数要与相应名
和姓的结尾对齐，如下所示：
Melissa Honeybee
7 8
接下来，再打印相同的信息，但是字母个数与相应名和姓的开头对齐，
如下所示：
Melissa Honeybee
7       8
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    char first_name[20],last_name[20];
    int num_firstname,num_lastname;
    printf("Enter your first name: ");
    scanf("%s",first_name);
    printf("Enter your last name: ");
    scanf("%s",last_name);

    num_firstname = strlen(first_name);
    num_lastname = strlen(last_name);

    printf("%s %s\n",first_name,last_name);
    printf("%*d %*d\n",num_firstname,num_firstname,num_lastname,num_lastname);

    printf("%s %s\n",first_name,last_name);
    printf("%-*d %-*d\n",num_firstname,num_firstname,num_lastname,num_lastname);

    return 0;
}