#ifndef USERDAO_H
#define USERDAO_H

#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <algorithm>
#include <sstream>
#include "writeToTXT.h"
#include "readFromTXT.h"
#include "..\pojo\User.h"

using namespace std;

class UserDao{
private:
    writeToTXT wtt;
    readFromTXT rft;

    // 辅助函数：将字符串转bool（兼容大小写，如True/False也能识别）
    bool stringToBool(const string& str) ;
    

    //核心函数：将读取的字符串列表转为User对象列表
    vector<User> turnStringToUser(vector<string> &readResult) ;

    //私有函数：将user对象列表转化为字符串列表
    vector<string> turnUsersToString(vector <User> userList);

public:
    //问：Dao层要管名字冲突之类的数据问题吗，还是交给service层?
    //回答：Dao 层仅负责纯粹的数据存取，不做业务规则判断

    //追加读者
    void addUser(User u);

    //删除读者by名字
    void deleteUserByName(string Name);

    //修改读者账号信息by名字,并给定新的密码，在service层选中默认的密码为123456
    void updateUserByName(string Name,string newPassword);

    //查找读者账号是否存在
    //注意这里是返回值是指针，若未找到读者账号则返回nullptr空指针
    User* findUserByName(string Name);

    //返回所有读者账号
    vector <User> getAllUsers();

};



#endif