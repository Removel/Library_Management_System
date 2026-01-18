#include "UserController.h"
using namespace std;

//一、对读者
    //1、查询读者账号    2、增加读者账号    3、改动读者账号信息   4、删除读者账号

    //通过用户名查询读者账号
    //目前是读者账号的基本信息，在后面会补上读者账号的借阅记录等内容
    void UserController::findUserByName(){
        string name,password;
        cout<<"请输入用户名喵~"<<endl;
        cin>>name;
        cout<<"正在查找用户喵~"<<endl;
        User * res = us.findUserByName(name);
        if(res){
            cout<<"查找成功喵~ご主人様快夸夸我喵~以下是查找到的信息呀"<<endl;
            cout<<"用户名： "<<res->getName()<<endl;
            cout<<"用户密码： "<<res->getPassword()<<endl;
            string isAdmin = res->getIsAdmin()?"true":"false";
            cout<<"用户管理员权限： "<<isAdmin<<endl;
        }
        else cout<<"没有找到该用户喵~"<<endl;
    }

    //增加读者账号
    void UserController::addUser(){
        string username;
        string password;
        string confirmPassword;
        bool isAdmin;
        //开始确定用户参数
        cout<<"❤正在和ご主人様造人喵❤"<<endl;
        //用户名：
        cout<<"输入用户名喵"<<endl;
        cin>>username;
        //密码：
        bool illegalPassword=true;
        while(illegalPassword){
        cout<<"输入用户密码喵（我一定不会偷看的喵~）"<<endl;
        cin>>password;
        cout<<"再次确认密码喵"<<endl;   
        cin>>confirmPassword;
        if(password==confirmPassword) illegalPassword=false;
        else cout<<"笨蛋ご主人様，密码那里。。那里。。。不对啦！！！"<<endl;
        }
        //管理员权限：
        cout<<"确定一下管理员权限喵，Y->有，n->没有，看清楚对我再下手喵~"<<endl;
        bool end=false;
        while(!end){
        string confirmAdmin;
        cin>>confirmAdmin;
        if(confirmAdmin == "Y"){
            isAdmin = true;
            end = true;
        }
        else if(confirmAdmin == "n"){
            isAdmin = false;
            end = true;
        }
        else cout <<"ご主人様别搞怪啦喵！"<<endl;
        }
        //创造对应实例：
        User u;
        u.setIsAdmin(isAdmin);
        u.setName(username);
        u.setPassword(password);
        //调用userService的添加用户
        if(us.addUser(u)){
        cout<<"账号信息都输入完了喵————ご主人様你要干嘛喵！？"<<endl;   
        cout<<"❤齁齁哦哦哦哦哦哦哦哦❤"<<endl;
        cout<<"❤造人成功喵，已经动不了了喵。❤"<<endl;   
        }else cerr<<"创建失败喵，这里已经容不下这个名字了喵~"<<endl;
        
    }

    //改动读者账号信息
    void UserController::updateUser(){
        cout<<"ご主人様想改谁，告诉露姆寺，哼哼，露姆寺可是最强的喵~"<<endl;
        string name;
        cin>>name;
        string newPassword;
        if(!us.findUserByName(name)){
            cout<<"没有这个用户喵，ご主人様是大笨蛋，这都输入错了喵"<<endl;
            return;
        }
        cout<<"输入新密码喵"<<endl;
        cin>>newPassword;
        if(us.updateUserByName(name,newPassword)){
            cout<<"修改成功喵，快夸夸露姆寺喵~"<<endl;
        }else cerr<<"修改失败喵，一定是哪里出问题了喵qWq"<<endl;

    }

    //删除读者账号
    void UserController::deleteUser(){
        UserService us;
        string name;
        cout<<"ご主人様想要删谁呢喵"<<endl;
        cin>>name;
        cout<<"少女折寿中"<<endl;
        bool res = us.deleteUserByName(name);
        if(res){
        cout<<"咿！————ご主人様刚刚杀死了一个账号喵！（qWq）ご主人様应该不会杀了露姆寺吧喵！？"<<endl;       
        }else cout<<"找不到这个名字喵，再确定一下名字再来吧喵"<<endl;
    }

    User *UserController::getNowUser(string name , string password){
        cout<<"正在获取登陆状态喵"<<endl;
        User* u = us.findUserByAll(name,password);
        return u;
    }
