#include "UserDao.h"
using namespace std;

/*
    txt文件当中记录user的格式应为：
    userName password isAdmin
    其中isAdmin的表示为true/false
    所以情况应该是例如以下：
    张三 123456 true
    李四 114514 false
    王五 594188 true
    将对应字段封装到User类，再将User类封装到vector返回读取结果
    注意：严格大小写name&password
    */

    // 辅助函数：将字符串转bool（兼容大小写，如True/False也能识别）
    bool UserDao::stringToBool(const string& str) {
        string lowerStr;
        for (char c : str) {
            lowerStr += tolower(c); // 转小写后判断
        }
        return lowerStr == "true";
    }
    

    //核心函数：将读取的字符串列表转为User对象列表
    vector<User> UserDao::turnStringToUser(vector<string> &readResult) {
        vector<User> userList;
        userList.reserve(readResult.size()); // 预分配空间，避免频繁扩容
        // 遍历每一行字符串，解析为User对象
        for (const string& line : readResult) {
            istringstream iss(line); // 字符串流用于分割字段
            string userName, password, isAdminStr;
            // 按空格分割字段（要求每行必须有3个字段：用户名 密码 isAdmin）
            if (iss >> userName >> password >> isAdminStr) {
                // 转换isAdmin字段为bool类型，并创建User对象
                bool isAdmin = stringToBool(isAdminStr);
                userList.emplace_back(userName, password, isAdmin);
            }
        }
        return userList;
    }

    //私有函数：将user对象列表转化为字符串列表
    vector<string> UserDao::turnUsersToString(vector <User> userList){
        vector<string> lines(userList.size());
        for(auto u : userList){
            string line = "";
            string isAdminToString = u.getIsAdmin()?"true":"false";
            line=u.getName()+" "+u.getPassword()+" "+isAdminToString;
            lines.push_back(line);
        } 
        return lines;
    }


    //问：Dao层要管名字冲突之类的数据问题吗，还是交给service层
    //回答：Dao 层仅负责纯粹的数据存取，不做业务规则判断

    //追加读者
    void UserDao::addUser(User u){
        // string userName = u.getName();
        // string password = u.getPassword();
        // bool isAdmin = u.getIsAdmin();
        // string isAdminToString = isAdmin?"true":"false";
        // string line=userName+" "+password+" "+isAdminToString;
        // wtt.writeVectorToTxt("src/Data/users.txt",{line},true);
        wtt.writeVectorToTxt("src/Data/users.txt",turnUsersToString({u}),true);
    }

    //删除读者by名字
    void UserDao::deleteUserByName(string Name){
        
        vector <string> readLines = rft.readTxtToVector("src/Data/users.txt");
        vector <User>   userList= turnStringToUser(readLines);
        for (auto it = userList.begin(); it != userList.end(); /* 不写++it */) {
        // 条件：删除userName为"李四"的元素
        if (it->getName() == Name) {
            // erase返回下一个有效迭代器，直接赋值给it
            it = userList.erase(it);
        } else {
            // 不删除时，迭代器正常后移
            ++it;
        }
        }
        wtt.writeVectorToTxt("src/Data/users.txt",turnUsersToString(userList),false);
    }

    //修改读者账号信息by名字,并给定新的密码，在service层选中默认的密码为123456
    void UserDao::updateUserByName(string Name,string newPassword){
       
        //得到读者信息
        vector <string> readLines = rft.readTxtToVector("src/Data/users.txt");
        vector <User>   userList= turnStringToUser(readLines);
        //查找对应读者
        for(auto u : userList){
            if(u.getName()==Name){
                u.setPassword(newPassword);
                break;
            }
        }
        wtt.writeVectorToTxt("src/Data/users.txt",turnUsersToString(userList),false);
    }

    //查找读者账号是否存在
    //注意这里是返回值是指针，若未找到读者账号则返回nullptr空指针
    User* UserDao::findUserByName(string Name){
        //得到读者信息
        vector <string> readLines = rft.readTxtToVector("src/Data/users.txt");
        vector <User>   userList= turnStringToUser(readLines);
        for(auto u : userList){
            if(u.getName()==Name){
                User* res = new User(u.getName(),u.getPassword(),u.getIsAdmin());
                // res->setIsAdmin(u.getIsAdmin());
                // res->setName(u.getName());
                // res->setPassword(u.getPassword());
                return res;
            }
        }
        return nullptr;
    }

    //返回所有user账号内容
    vector<User> UserDao::getAllUsers(){
        //得到读者信息
        vector <string> readLines = rft.readTxtToVector("src/Data/users.txt");
        vector <User>   userList= turnStringToUser(readLines);
        //以下为调试内容:
        /*
        cout<<"找到以下用户："<<endl;
        for(auto user : userList){
            cout<<user.getName()<<" "<<user.getPassword()<<" "<<user.getIsAdmin()<<endl;
        }
        */
        //以上为调试内容.
        return userList;
    }
