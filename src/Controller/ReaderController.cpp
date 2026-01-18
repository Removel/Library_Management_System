#include "ReaderController.h"
using namespace std;

//三、作为读者的命令：BookService类解决
//10、搜索图书     11、借图书       12、还图书       13、查看当前账号借阅情况      

    //搜索图书
    //这个其实归bookController管，功能对象执行者是图书而不是Reader
    //但是也有borrowRecord相关的内容
    void ReaderController::findBook(){
    cout<<"ご主人様要找书吗喵？让露姆寺来帮ご主人様吧喵！"<<endl;
    string bookName ;
    cout<<"请输入书本的名字喵,一个字都不能错喵!"<<endl;
    cin>>bookName;

    // 先校验输入的bookName是否合法（非空）
    if (bookName.empty()) {
        cout<<"书名不能为空喵！ご主人様重新输入吧喵~"<<endl;
        return;
    }

    Book* book = bs.getBookByBookName(bookName);
    if(!book){
        cout<<"没有找到这本书喵，ご主人様是不是打错了喵？"<<endl;
        return;
    }
    else {
        // 校验Book成员string是否合法（避免野指针返回的非法string）
        string name = book->getName();
        string isbn = book->getISBN();
        string author = book->getAuthor();
        string publisher = book->getPublisher();
        // 给非法string赋默认值
        name = name.empty() ? "未知书名" : name;
        isbn = isbn.empty() ? "未知ISBN" : isbn;
        author = author.empty() ? "未知作者" : author;
        publisher = publisher.empty() ? "未知出版社" : publisher;

        cout<<"找到这本书了喵！这是这本书的信息"<<endl;
        cout<<"书籍名称："<<name <<endl;
        cout<<"书籍ISBN："<<isbn <<endl;
        cout<<"书籍作者："<<author <<endl;
        cout<<"书籍出版社："<<publisher <<endl;
        cout<<"书籍价值："<<book ->getVal() <<endl; // 数值类型无string风险
    }

    cout<<"以下是这本书相关的借阅归还记录喵"<<endl;
    vector <borrowRecord> recordList = brs.getBorrowRecordsByBookName(bookName);
    if(recordList.empty()){ // 用empty()替代size()==0，更规范
        cout<<"这本书还没被借出过喵"<<endl;
        return ;
    }
    for(auto& r : recordList){ // 用引用避免拷贝，同时校验string
        string bkName = r.getBookName();
        string borrower = r.getBorrower();
        // 给非法string赋默认值
        bkName = bkName.empty() ? "未知书名" : bkName;
        borrower = borrower.empty() ? "未知借阅人" : borrower;
        
        string conditon = r.getIsOut()?"借出":"归还";
        cout<<bkName<<" "<<borrower<<" "<<conditon<<endl;
    }
}

    //以下函数需要带入当前操作系统的身份

    //借书
    void ReaderController::borrowBook(string borrowerName){
        cout<<"ご主人様又要借书了喵，ご主人様别卷了喵，算露姆寺求ご主人様了喵！"<<endl;
        string borrowBookName;
        cout<<"请输入书本的名字喵,一个字都不能错喵"<<endl;
        cin>>borrowBookName;
        if(brs.addBorrowRecord(borrowerName,borrowBookName,true)){
            cout<<"借书成功喵，自己借的书要好好看完呀喵"<<endl;
        }else cout<<"借书失败喵，对不起喵qWq"<<endl;
    }

    //还书
    void ReaderController::returnBook(string borrowerName){
        cout<<"ご主人様来还书啦！这本书讲了什么呀，能告诉露姆寺吗喵！"<<endl;
        string borrowBookName;
        cout<<"请输入书本的名字喵,一个字都不能错喵"<<endl;
        cin>>borrowBookName;
        if(brs.addBorrowRecord(borrowerName,borrowBookName,false)){
            cout<<"还书成功喵，欢迎再来借书呀喵"<<endl;
        }else cout<<"还书失败喵，对不起喵qWq"<<endl;
    }

    //查看当前帐号的借阅情况
    void ReaderController::seeBorrows(string borrowerName){
        cout<<"哼哼，让露姆寺看看ご主人様的记录喵！"<<endl;
        vector<borrowRecord> res = brs.getBorrowRecordsByBorrower(borrowerName);
        if(res.size()==0){
            cout<<"杂鱼~ ご主人様什么书也没借过，实在是太懒了喵~"<<endl;
            return;
        }
        for(auto r : res){
            if(r.getIsOut()){
                cout<<"借出了书籍："<<r.getBookName()<<endl;
            }
            else cout<<"归还了书籍： "<<r.getBookName()<<endl;
        }
    }
