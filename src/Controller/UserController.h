#ifndef USERCONTROLLER_H
#define USERCONTROLLER_H

#include <string>
#include <vector>
#include <iostream>
#include "MenuController.h"
#include "..\pojo\User.h"
#include "..\Service\UserService.h"
using namespace std;

class UserController{
private:
    UserService us;
public:
    void findUserByName();
    void addUser();
    void updateUser();
    void deleteUser();
    //该函数比较特殊，在main中用于确定当前user的具体信息
    User* getNowUser(string name ,string password);
};

#endif