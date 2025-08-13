#include "header.h"

void studentLogin()
{
    int count = 3;
    int singal;
    char name[20] = {0};
    char password[20] = {0};
    ST st;
    while (count)
    {
        count--;
        singal = 0;
        printf("请输入用户名：");
        scanf("%s", name);
        clearKey();
        printf("请输入用户名密码：");
        scanf("%s", password);
        clearKey();

        Node* node = createLinklist();
        readDataInLinklist(node);
        Node* current = node->next;
        while(current != NULL)
        {
            if(strcmp(current->st.name, name) == 0)
            {
                if(strcmp(current->st.password, password) == 0)
                {
                    st = current->st;
                    studentLoginSuccess(&st);
                    singal++;
                    count = 0;
                    break;
                }
                else
                {
                    printf("您输入的密码有误，登陆失败！！\n");
                    if(count == 0)
                    {
                        printf("您已无登陆机会，请联系管理员！！\n");
                    }
                    else
                    {
                        printf("您还有%d此登陆机会！！\n", count);
                    }
                    pressEnterToContinue();
                    singal++;
                }
            }
            current = current->next;
        }
        if(singal == 0)
        {
            printf("您输入的用户名不存在，登陆失败！！\n");
            if(count == 0)
            {
                printf("您已无登陆机会，请联系管理员！！\n");
            }
            else
            {
                printf("您还有%d此登陆机会！！\n", count);
            }
            pressEnterToContinue();
        }
        destroyLinklist(&node);
    }
    return;
}