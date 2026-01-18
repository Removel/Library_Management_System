// 头文件保护：防止重复包含（兼容所有编译器）
#ifndef USER_H
#define USER_H

// 仅包含必要的头文件（string 是类成员依赖）
#include <string>
#include <iostream>
#include <vector>
#include <fstream>
#include <algorithm>

// 源文件中可使用 using namespace std，头文件此处也保留以匹配你之前的代码风格
using namespace std;

class User {
private:
    // 私有成员变量声明
    string name;     // 用户名
    string password; // 密码
    bool isAdmin;    // 是否为管理员

public:
    // 1. 无参构造函数声明（默认构造函数）
    User();

    // 2. 带参构造函数声明
    User(const string& name_, const string& password_, bool isAdmin_);

    // 3. 析构函数声明
    ~User();

    // ========== getter 方法声明（加 const 保证常量正确性） ==========
    string getName() const;
    string getPassword() const;
    bool getIsAdmin() const;

    // ========== setter 方法声明 ==========
    void setName(const string& newName);
    void setPassword(const string& newPassword);
    void setIsAdmin(bool newIsAdmin);
};

#endif // USER_H