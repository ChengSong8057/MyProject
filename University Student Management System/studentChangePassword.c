#include "header.h"

void studentChangePassword(ST* st)
{
    char ok = 'n';
    char name[20] = {0};
    char password[20] = {0};
    char newPassword[20] = {0};
    char newPasswordAgain[20] = {0};
    printf("请问是否为本人操作？（Y/N）");
    ok = getchar();
    clearKey();
    if(ok == 'y' || ok == 'Y')
    {
        printf("请输入用户名：");
        scanf("%s", name);
        clearKey();
        printf("请输入用户名密码：");
        scanf("%s", password);
        clearKey();
        if(strcmp(name, st->name) == 0 && strcmp(password, st->password) == 0)
        {
            printf("您的用户名和密码输入正确！！\n");
            printf("请输入新密码：");
            scanf("%s", newPassword);
            clearKey();
            printf("请再次输入新密码：");
            scanf("%s", newPasswordAgain);
            clearKey();
            if(strcmp(newPassword, newPasswordAgain) == 0)
            {
                strcpy(st->password, newPassword);
                Node* node = createLinklist();
                readDataInLinklist(node);
                Node* current = node->next;
                while (current != NULL)
                {
                    if(strcmp(current->st.id, st->id) == 0)  //id是唯一的
                    {
                        current->st = *st;
                        break;
                    }
                    current = current->next;
                }
                writeLinklistInFile(node);
                destroyLinklist(&node);
                printf("您的密码修改成功！！");
                pressEnterToContinue();
                return;
            }
            else
            {
                printf("您输入的两次新密码不同，密码修改失败！！\n");
                pressEnterToContinue();
                return;
            }
        }
        else
        {
            printf("您输入的用户名或密码错误，密码修改失败！！\n");
            pressEnterToContinue();
            return;
        }
    }
    else
    {
        printf("非本人操作，禁止修改密码！！\n");
        pressEnterToContinue();
        return;
    }
    return;
}

