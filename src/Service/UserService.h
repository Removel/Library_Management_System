// 头文件保护：防止重复包含（兼容所有编译器）
#ifndef USERSERVICE_H
#define USERSERVICE_H

// 仅包含必要的头文件（string 是类成员依赖）
#include <iostream>
#include <fstream>
#include <algorithm>
#include <vector>
#include <string>
#include "..\Dao\UserDao.h"
using namespace std;

/*
一、对读者：UserService类解决
1、查询读者账号    2、增加读者账号    3、改动读者账号信息   4、删除读者账号

Dao层函数如下：
    //追加读者
    void addUser(User u);

    //删除读者by名字
    void deleteUserByName(string Name);

    //修改读者账号信息by名字,并给定新的密码，在service层选中默认的密码为123456
    void updateUserByName(string Name,string newPassword);

    //查找读者账号是否存在
    //注意这里是返回值是指针，若未找到读者账号则返回nullptr空指针
    User* findUserByName(string Name);

*/

class UserService {
private:
UserDao ud ;
public:
    bool addUser(User u);
    bool deleteUserByName(string Name);
    bool updateUserByName(string Name,string newPassword);
    User* findUserByName(string Name);
    User* findUserByAll(string name ,string password);
    

};

#endif // USERSERVICE_H