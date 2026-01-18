
#include "UserService.h"
using namespace std;

/*
一、对读者：UserService类解决
1、查询读者账号    2、增加读者账号    3、改动读者账号信息   4、删除读者账号
*/

bool UserService::addUser(User u){
    
    vector <User> UserList = ud.getAllUsers();
    string newUserName = u.getName();
    string newUserPassword = u.getPassword();
    for(auto user : UserList){
        if(newUserName == user.getName()){
            return false;
        }
    }
    ud.addUser(u);
    return true;
}

bool UserService::deleteUserByName(string name){
    vector <User> UserList = ud.getAllUsers();
    for(auto user : UserList){
        if(name == user.getName()){
            ud.deleteUserByName(name);
            return true;
        }
    }
    return false;

}

bool UserService::updateUserByName(string name,string newPassword){
    vector <User> userList = ud.getAllUsers();
    for(auto u : userList){
        if(u.getName()==name){
            u.setPassword(newPassword);
            return true;
        }
    }
    return false;
}

User* UserService::findUserByName(string name){
    vector<User> userList = ud.getAllUsers();
    for(auto u : userList){
        if(u.getName()==name){
            User* res = new User(u.getName(),u.getPassword(),u.getIsAdmin());
            //以下方式不够优雅
            /*
            User* res ;
            res->setIsAdmin(u.getIsAdmin());
            res->setName(u.getName());
            res->setPassword(u.getPassword());
            */
            return res;
        }
    }
    return nullptr;
}

User* UserService::findUserByAll(string name , string password){
    vector<User> userList = ud.getAllUsers();
    //
    cout<<"正在对比用户账号信息"<<endl;
    //
    for(auto user : userList){
        if(user.getName() == name &&user.getPassword()== password ){
            User* u = new User(user.getName(),user.getPassword(),user.getIsAdmin());
            return u;
        }
    }
    //
    cout<<"查找失败，未找到"<<endl;
    //
    return nullptr;
}
