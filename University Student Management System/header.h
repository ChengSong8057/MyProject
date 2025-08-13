#ifndef HEADER_H
    //宏定义
    #define HEADER_H

    //头文件包含
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include <math.h>
    #include <ctype.h>



    //定义全局变量、结构体、链表等
    extern int studentNum;

    typedef struct score    //成绩
    {
        float c;    //语文
        float m;    //数学
        float e;    //英语
        float h;    //历史
        float total;    //总分
    }SC;

    typedef struct Student
    {
        char id[10];
        char name[10];
        char password[10];
        char class[10];
        SC sc;
        int age;
        int rank;   //名次
    }ST;

    typedef struct node
    {
        ST st;
        struct node* next;
    }Node;

    union Temp
    {
        char str[10]; // name,id,classes
        int age_rank; // age,rank,
        float s;      // c,m,e,h,total
    };
    


    //函数声明
    void login();   //登录
    void printMenu();   //打印登录菜单
    void clearKey();    //清空输入缓存区
    void pressEnterToContinue();    //按回车继续
    void managerLogin();    //管理员登录
    void managerLoginSuccess();     //管理员界面
    void managerMenu();    //打印管理员菜单
    void managerDelMenu();      //打印管理员删除菜单
    void managerChangeMenu();   //打印管理员修改菜单
    void managerFindMenu();     //打印管理员查询菜单
    void managerSortMenu();     //打印管理员排序菜单
    void studentMenu();     //打印学生菜单

    void managerAdd();   //增加学生信息
    void managerDel();   //删除学生信息
    void managerChange();    //修改学生信息
    void managerFind();     //查询学生信息
    void managerSort();     //排序
 
    void managerDelById();      //按学号删除学生信息
    void managerDelUnderTotal();    //删除总分低于指定分数的学生信息
    void managerDelAll();   //删除所有学生信息

    void managerChangeSingle();     //修改某个学生的某一项信息
    void managerChangeSeveral();    //修改某个学生的多项信息

    void managerFindSel(int select);    //根据查询方式的选择进行分类
    void managerFindSelData(int select, union Temp temp);   //根据选择进行分类查询学生信息

    void managerSortSel(int select);    ////根据排序方式的选择进行分类


    Node* createLinklist();      //创建一个带头节点的空链表
    void writeArrayInFile();    //将结构体数组中的数据读入文档中
    void readDataInArray();     //将文档中的数据读入结构体数组中
    void writeLinklistInFile(Node* node);   //将链表中的数据读入文档中
    void readDataInLinklist(Node* node);    //将文档中的数据读入链表中
    void destroyLinklist(Node** node);      //释放链表
    void computerRank();    //计算名次



    void studentLogin();    //学生登录
    void studentLoginSuccess(ST* st);     //学生登录成功
    void studentView(ST* st);     //学生查看个人信息
    void studentChangePassword(ST* st);    //学生修改个人的登录密码


    void printSt(ST st);    //打印一个指定学生信息
    void displayLinklist(Node* node);   //打印一个指定链表中的学生信息
    void managerDisplayByTime();    //按时间（录入）顺序显示学生信息
    void printFloat(float x);   //控制浮点数格式
    void printTableData();      //按行打印学生信息
    void printTableHeader00();       //打印提示输入表头
    void printTableHeader0();      //打印输出表头（有下横线）
    void printTableHeader1();       //打印输出表头（无下横线）
    void printTableHeader2();       //打印行与行之间的横线
    void printTableHeader3();       //打印末尾横线
    void printTableHeader4();       //打印带序号的表头
    void printTableHeader5(ST st);      //打印带序号的表头
#endif