
#include "User.h"
using namespace std;

   // 1. 无参构造函数（默认构造）
    User::User() : name(""), password(""), isAdmin(false) {
        // 初始化列表完成成员初始化，函数体可空
    }

    // 2. 带参构造函数（初始化所有成员）
    User::User(const string& name_, const string& password_, bool isAdmin_) 
        : name(name_), password(password_), isAdmin(isAdmin_) {
    }

    // 3. 析构函数（无动态内存，空实现）
    User:: ~User() {
        // 成员均为基础类型/string，无需手动释放资源
    }

    // ========== getter 方法（只读，加 const 保证常量正确性） ==========
    string User::getName() const {
        return name;
    }

    string User::getPassword() const {
        return password;
    }

    bool User::getIsAdmin() const {
        return isAdmin;
    }

    // ========== setter 方法（修改成员变量） ==========
    void User::setName(const string& newName) {
        name = newName;
    }

    void User::setPassword(const string& newPassword) {
        password = newPassword;
    }

    void User::setIsAdmin(bool newIsAdmin) {
        isAdmin = newIsAdmin;
    }
