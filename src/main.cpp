#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include ".\Controller\ReaderController.h"
#include ".\Controller\UserController.h"
#include ".\Controller\BookController.h"
#include ".\Controller\MenuController.h"
#include ".\Controller\RankingController.h"
using namespace std;

/*
Admin orders:
一、对读者：UserService类解决
1、查询读者账号    2、增加读者账号    3、改动读者账号信息   4、删除读者账号
二、对书本：BookService类解决
5、增加书籍        6、查找书籍情况      7、修改书籍信息     8、删除书籍信息
三、作为读者的命令：BookService类解决
9、搜索图书     10、借图书       11、还图书       12、查看当前账号借阅情况
四、其他：
13、退出系统

Reader orders:BookService类解决
1、搜索图书     2、借图书       3、还图书       4、查看当前账号借阅情况     5、退出系统
*/

class Solution{
public:
    UserController uc ;
    BookController bc ;
    MenuController mc ;
    ReaderController rc;
    RankingController rkc;
    
//四、退出：
    //13、退出
    void exit(bool &ishere){
        cout<<"ご主人様要走了吗喵？（qWq）再陪陪我好不好喵？"<<endl;
        cout<<"Y:狠心离开   n:再想想"<<endl;
        string ch;
        cin>>ch;
        if(ch=="Y"){
        cout<<"ご主人様再见，多来看看我喵~"<<endl;
        cout<<"才，才不是想留你下来呢。qWq"<<endl;    
        ishere=false;
        }
        else if(ch == "n"){
            cout<<"ご主人様肯定是按错了才想退出啦喵"<<endl;
            return ;
        } 
        else {
            cout<<"笨蛋ご主人様不要乱按啦喵，ご主人様这样肯定是不想走了喵~"<<endl;
            return ;
        }
    }

};

int main(){
    Solution s = Solution();
    //UserService us =  UserService();//这里并不规范，别学，后面会改
    system("cls");
    cout<<"ただいま，ご主人様！"<<endl;
    cout<<"お帰りなさい! ご主人様,露姆寺已经等您很久啦喵~"<<endl;
    //轮到我的露姆寺登场啦！！！
    s.mc.showPrintCharacterASCIIArt();
    //登陆界面展示函数放在这里
    s.mc.showBeforeLoginMenu();
    User* user;
    while(true){
        string name;
        string password;
        cout<<"请输入ご主人様的名字喵~"<<endl;
        cin>>name;
        cout<<"现在请给我ご主人様的密码喵~"<<endl;
        cin>>password;
        /*
        if(s.findUser(name,password)){
            cout<<"原来是"<<name<<"喵，哦该里呐噻~"<<endl;
            
            break;
        }
        else cout<<"笨蛋ご主人様，这都能错啦~请重新输入吧喵"<<endl;
        */
       user = s.uc.getNowUser(name,password);  
       if(user){
        cout<<"原来是"<<name<<"喵，お帰りなさい!~"<<endl;
        break;
       }else cout<<"笨蛋ご主人様，这都能错啦~请重新输入吧喵"<<endl;
    }
    bool ishere=true;
    
    //是否是管理员
    if(user->getIsAdmin()){
        //一级管理员菜单展示函数放这里  
        s.mc.showAdminMenu();
      while (ishere){
        int ord;
        cin>>ord;
        //我真tm应该在这里用default的
        if(ord>16||ord<=0){
            cout<<"あんたばか？？没有这么多操作啦喵"<<endl;
            continue;
        }
        switch(ord){
            case 1: s.uc.findUserByName();
                    break;
            case 2: s.uc.addUser();
                    break;
            case 3: s.uc.updateUser();
                    break;
            case 4: s.uc.deleteUser();
                    break;
            case 5: s.bc.addBook();
                    break;            
            case 6: s.bc.findBookAdmin();
                    break;
            case 7: s.bc.updateBook();
                    break;            
            case 8: s.bc.deleteBook();
                    break;
            case 9: s.bc.showAllBooks();
                    break;            
            case 10:s.rc.findBook();                    
                    break;
            case 11:s.rc.borrowBook(user->getName());
                    break;
            case 12:s.rc.returnBook(user->getName());
                    break;
            case 13:s.rc.seeBorrows(user->getName());
                    break;
            case 14:s.rkc.showMostPopularTenBooks();
                    break;
            case 15:s.rkc.showLatestTenBooks();
                    break;
            case 16:s.exit(ishere);
                    break;                
        }
        s.mc.cleanAdmin();
    } 
    } 
    //不是管理员
    else{
    //一级读者菜单展示函数放这里
    s.mc.showReaderMenu();
    while (ishere){
        int ord;
        cin>>ord;
        if(ord>7||ord<=0){
            cout<<"あんたばか？？没有这么多操作啦喵"<<endl;
            continue;
        }
        switch(ord){
            case 1:s.rc.findBook();
                    break; 
            case 2:s.rc.borrowBook(user->getName());                    
                    break;
            case 3:s.rc.returnBook(user->getName());
                    break;
            case 4:s.rc.seeBorrows(user->getName());
                    break;
            case 5:s.rkc.showMostPopularTenBooks();
                    break;
            case 6:s.rkc.showLatestTenBooks();
                    break;
            case 7:s.exit(ishere);
                    break;                
        }
        s.mc.cleanReader();
    }
    }
    system("cls");
    s.mc.showPrintCharacterASCIIArt();
    system("pause");
    
}
     



