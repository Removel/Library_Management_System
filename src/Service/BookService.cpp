#include "BookService.h"
using namespace std;


//1、得到所有的书
    vector<Book> BookService::getAllBooks(){
    return bd.getAllBooks();
}

//2、根据书名查书
    Book* BookService::getBookByBookName(string bookName){
        return bd.getBookByBookName(bookName);
    }

//3、根据ISBN查书
    Book* BookService::getBookByISBN(string ISBN){
        //⬇后面可以替换为检验ISBN的函数。从这里开始
        int count=0;
        for(char ch : ISBN){
            if(ch == '-')count++;
        }
        if(count!=4){
            cout<<"输入ISBN不符合格式喵~"<<endl;
            return nullptr;
        }
        //⬆到这里结束
        return bd.getBookByISBN(ISBN);
    }

//4、列出一个作家写过的所有的书
    vector<Book> BookService::getBooksByAuthor(string author){
        return bd.getBooksByAuthor(author);
    }

//5、列出一个出版社出版过的所有的书
    vector<Book> BookService::getBooksByPublisher(string publisher){
        return bd.getBooksByPublisher(publisher);
    }

//6、增加书籍
    void BookService::addBook(Book newBook){
        //检查ISBN是否有效，检查方式：是否有四个“-”,若时间充足可以尝试使用正则表达式处理
        //⬇后面可以替换为检验ISBN的函数。从这里开始
        int count=0;
        for(char ch : newBook.getISBN()){
            if(ch == '-')count++;
        }
        if(count!=4){
            cout<<"输入ISBN不符合格式喵~"<<endl;
            cout<<"已经终止该次添加书本喵！"<<endl;
            return ;
        }
        //⬆到这里结束
        //检查是否已经存在该本书：
        if(bd.getBookByBookName(newBook.getName())){
            cout<<"该本书已经存在了喵！不能再添加了喵"<<endl;
            return ;
        }
        else if (bd.getBookByISBN(newBook.getISBN())){
            cout<<"该本书已经存在了喵！不能再添加了喵"<<endl;
            return ;
        }
        bd.addBook(newBook);
        cout<<"添加成功喵！ご主人様快夸夸露姆寺喵！"<<endl;
    }
//7、通过书名改动书籍信息
    bool BookService::updateBookByName(Book book){
        bool isSuccess = bd.updateBookByName(book);
        if(!isSuccess){
            cout<<"通过书名找不到这本书喵，ご主人様是不是打错名字了喵？"<<endl;
        }
        return isSuccess ;
    }
//8、通过ISBN改动书籍信息
    bool BookService::updateBookByISBN(Book book){
        bool isSuccess = bd.updateBookByISBN(book);
        if(!isSuccess){
            cout<<"通过ISBN找不到这本书喵，ご主人様是不是打错名字了喵？"<<endl;    
        }
        return isSuccess;
    }
//9、通过书名删除书籍
    bool BookService::deleteBookByBookName(string bookName){
        bool isSuccess = bd.deleteBookByBookName(bookName);
        if(!isSuccess){
            cout<<"通过书名找不到这本书喵，ご主人様是不是打错名字了喵？"<<endl;    
        }
        return isSuccess;
    }
//10、通过ISBN删除书籍
    bool BookService::deleteBookByISBN(string ISBN){
        bool isSuccess = bd.deleteBookByISBN(ISBN);
        if(!isSuccess){
            cout<<"通过ISBN找不到这本书喵，ご主人様是不是打错名字了喵？"<<endl;    
        }
        return isSuccess;
    }
    

