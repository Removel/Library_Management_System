#include "BookController.h"
using namespace std;

 //展示所有书籍
   void BookController::showAllBooks(){
      cout<<"正在展示所有书籍喵！露姆寺正在玩命加载中喵！"<<endl;
      for(auto book : bs.getAllBooks()) {
            cout<<"书名："<<book.getName()<<" "
            <<"ISBN："<<book.getISBN()<<" "
            <<"作者："<<book.getAuthor()<<" "
            <<"出版社："<<book.getPublisher()<<" "
            <<"价格： "<<book.getVal()<<endl;
      }
      cout<<"这就是所有书籍了喵！"<<endl;
   }


 //增加书籍
    void BookController::addBook(){
      cout<<"ご主人様是要添加新的书吗？太哈好啦，露姆寺又有新的书看啦喵！"<<endl;
      Book newBook;
      string newBookName;
      string newBookISBN;
      string newBookAuthor;
      string newBookPublisher;
      int newBookVal;
      cout<<"现在让我们来填一下新的书的内容吧喵！"<<endl;
      cout<<"请给露姆寺新书的名字喵~"<<endl;
      cin>>newBookName;
      cout<<"请给露姆寺新书的ISBN序列号喵~"<<endl;
      cin>>newBookISBN;
      cout<<"请给露姆寺新书的作者喵~"<<endl;
      cin>>newBookAuthor;
      cout<<"请给露姆寺新书的出版社喵~"<<endl;
      cin>>newBookPublisher;
      cout<<"请告诉露姆寺这本新书的价格是多少喵~"<<endl;
      cin>>newBookVal;
      //彩蛋部分
      if(newBookName=="从零开始的异世界生活"){
         cout<<"哇！是露姆寺最喜欢的书喵！"<<endl;
      }
      //彩蛋结束
      Book book(newBookName,newBookISBN,newBookAuthor,newBookPublisher,newBookVal);
      bs.addBook(book);
      }

    //查找书籍并陈列书籍情况
    //4种方式：书名、ISBN、作者、出版社
    void BookController::findBookAdmin(){
      int order =0;
      cout<<"ご主人様想要以哪种方式来找书呢？"<<endl;
      cout<<"1、通过书名查找     2、通过ISBN查找   3、通过作者查找   4、通过出版社查找"<<endl;
      cout<<"请输入数字以查找"<<endl;
      while(true){
         cin>>order;
         if(order<=0||order>4){
            cout<<"不对啦，不应该输入这些数字啦，笨蛋ご主人様！"<<endl;
            cout<<"请重新输入数字:"<<endl;
         }
         else if(order == 1){
            cout<<"ご主人様选择了通过书名查找喵"<<endl;
            break;
         }
         else if(order == 2){
            cout<<"ご主人様选择了通过ISBN查找喵"<<endl;
            break;
         }
         else if(order == 3){
            cout<<"ご主人様选择了通过作者查找喵"<<endl;
            break;
         }
         else if(order == 2){
            cout<<"ご主人様选择了通过出版社查找喵"<<endl;
            break;
         }
      }
      if(order==1){
         string name;
         cout<<"请输入书名喵！一个字都不能错喵！"<<endl;
         cin>>name;
         Book* book = bs.getBookByBookName(name);
         if(!book){
            cout<<"没有找到这本书喵，看看是不是书名错了喵~"<<endl;
            cout<<"本次查找结束了喵。"<<endl;
            return;
         }
         else{
            cout<<"找到这本书了喵！"<<endl;
            cout<<"书名："<<book->getName()<<endl;
            cout<<"ISBN："<<book->getISBN()<<endl;
            cout<<"作者："<<book->getAuthor()<<endl;
            cout<<"出版社："<<book->getPublisher()<<endl;
            cout<<"价格： "<<book->getVal()<<endl;
            cout<<"本次查找结束了喵。"<<endl;
            return ;
         }
      }
      else if(order == 2){
         string ISBN;
         cout<<"请输入ISBN喵！一个字都不能错喵！"<<endl;
         cin>>ISBN;
         Book* book = bs.getBookByISBN(ISBN);
         if(!book){
            cout<<"没有找到这本书喵，看看是不是ISBN错了喵~"<<endl;
            cout<<"本次查找结束了喵。"<<endl;
            return;
         }
         else{
            cout<<"找到这本书了喵！"<<endl;
            cout<<"书名："<<book->getName()<<endl;
            cout<<"ISBN："<<book->getISBN()<<endl;
            cout<<"作者："<<book->getAuthor()<<endl;
            cout<<"出版社："<<book->getPublisher()<<endl;
            cout<<"价格： "<<book->getVal()<<endl;
            cout<<"本次查找结束了喵。"<<endl;
            return ;
         }
      }
      else if(order == 3){
         string author;
         cout<<"请输入作者喵！一个字都不能错喵！"<<endl;
         cin>>author;
         vector <Book> res = bs.getBooksByAuthor(author);
         if(res.size()==0){
            cout<<"没有找到书喵，看看是不是作者错了喵~"<<endl;
            cout<<"本次查找结束了喵。"<<endl;
            return;
         }
         else{
            cout<<"找到这个作者的所有书了喵！正在展示喵！"<<endl;
            for(auto book : bs.getAllBooks()) {
               cout<<"书名："<<book.getName()<<" "
               <<"ISBN："<<book.getISBN()<<" "
               <<"作者："<<book.getAuthor()<<" "
               <<"出版社："<<book.getPublisher()<<" "
               <<"价格： "<<book.getVal()<<endl;
            }
            cout<<"这就是所有的书了喵"<<endl;
            cout<<"本次查找结束了喵。"<<endl;
            return ;
         }
      }
      else if(order == 4){
         string publisher;
         cout<<"请输入出版社喵！一个字都不能错喵！"<<endl;
         cin>>publisher;
         vector <Book> res = bs.getBooksByPublisher(publisher);
         if(res.size()==0){
            cout<<"没有找到书喵，看看是不是出版社错了喵~"<<endl;
            cout<<"本次查找结束了喵。"<<endl;
            return;
         }
         else{
            cout<<"找到这个出版社的所有书了喵！正在展示喵！"<<endl;
            for(auto book : bs.getAllBooks()) {
               cout<<"书名："<<book.getName()<<" "
               <<"ISBN："<<book.getISBN()<<" "
               <<"作者："<<book.getAuthor()<<" "
               <<"出版社："<<book.getPublisher()<<" "
               <<"价格： "<<book.getVal()<<endl;
            }
            cout<<"这就是所有的书了喵"<<endl;
            cout<<"本次查找结束了喵。"<<endl;
            return ;
         }
      }
    }

    //修改书籍信息
    void BookController::updateBook(){
      int order = 0;
      cout<<"选择了修改图书信息喵！"<<endl;
      cout<<"1、通过书名改信息   2、通过ISBN改信息"<<endl;
      string newBookName;
         string newBookISBN;
         string newBookAuthor;
         string newBookPublisher;
         int newBookVal;
      while(true){
         cout<<"请输入操作数喵"<<endl;
         cin>>order;
         if(order>2||order<0){
         cout<<"操作数错误喵！大笨蛋ご主人！"<<endl;
         }
         else break;
      }
      if(order == 1){
         cout<<"选择通过书名改信息喵"<<endl;
         cout<<"现在让我们来填一下要修改的书的属性吧喵！"<<endl;
         cout<<"请给露姆寺书的名字喵~"<<endl;
         cin>>newBookName;
         Book* book =bs.getBookByBookName(newBookName);
         if(!book){
            cout<<"找不到这本书喵"<<endl;
            return ;
         }
         else {
            cout<<"找到这本书啦，这本书属性如下："<<endl;
            cout<<"书名："<<book->getName()<<endl;
            cout<<"ISBN："<<book->getISBN()<<endl;
            cout<<"作者："<<book->getAuthor()<<endl;
            cout<<"出版社："<<book->getPublisher()<<endl;
            cout<<"价格： "<<book->getVal()<<endl;
         }

         cout<<"请给露姆寺书的新ISBN序列号喵~没变的话就保持原样，一个字都不能错喵！"<<endl;
         cin>>newBookISBN;
         cout<<"请给露姆寺书的新作者喵~没变的话就保持原样，一个字都不能错喵！"<<endl;
         cin>>newBookAuthor;
         cout<<"请给露姆寺书的新出版社喵~没变的话就保持原样，一个字都不能错喵！"<<endl;
         cin>>newBookPublisher;
         cout<<"请告诉露姆寺这本新书的价格是多少喵~没变的话就保持原样，一个字都不能错喵！"<<endl;
         cin>>newBookVal;

         Book b(newBookName,newBookISBN,newBookAuthor,newBookPublisher,newBookVal);
         if(bs.updateBookByName(b)){
            cout<<"修改成功喵~简直是轻而易举喵！"<<endl;
         }else cout<<"一定是哪里出问题了喵？！"<<endl;

      }else{
         cout<<"选择通过ISBN改信息喵"<<endl;
         
         cout<<"现在让我们来填一下要修改的书的属性吧喵！"<<endl;
         cout<<"请给露姆寺书的ISBN喵~"<<endl;
         cin>>newBookISBN;
         Book* book =bs.getBookByISBN(newBookISBN);
         if(!book){
            cout<<"找不到这本书喵"<<endl;
            return ;
         }
         else {
            cout<<"找到这本书啦，这本书属性如下："<<endl;
            cout<<"书名："<<book->getName()<<endl;
            cout<<"ISBN："<<book->getISBN()<<endl;
            cout<<"作者："<<book->getAuthor()<<endl;
            cout<<"出版社："<<book->getPublisher()<<endl;
            cout<<"价格： "<<book->getVal()<<endl;
         }

         cout<<"请给露姆寺书的新书名喵~没变的话就保持原样，一个字都不能错喵！"<<endl;
         cin>>newBookName;
         cout<<"请给露姆寺书的新作者喵~没变的话就保持原样，一个字都不能错喵！"<<endl;
         cin>>newBookAuthor;
         cout<<"请给露姆寺书的新出版社喵~没变的话就保持原样，一个字都不能错喵！"<<endl;
         cin>>newBookPublisher;
         cout<<"请告诉露姆寺这本新书的价格是多少喵~没变的话就保持原样，一个字都不能错喵！"<<endl;
         cin>>newBookVal;

         Book b(newBookName,newBookISBN,newBookAuthor,newBookPublisher,newBookVal);
         if(bs.updateBookByISBN(b)){
            cout<<"修改成功喵~简直是轻而易举喵！"<<endl;
         }else cout<<"一定是哪里出问题了喵？！"<<endl;

      }
      cout<<"本次修改结束喵~"<<endl;

    }

    //删除书籍
    void BookController::deleteBook(){
      cout<<"选择了删除书籍喵"<<endl;
      cout<<"1、通过书名删除书籍    2、通过ISBN删除书籍"<<endl;
      int order = 0;
      while(true){
         cout<<"请输入操作数喵！"<<endl;
         cin>>order;
         if(order<0||order>2){
            cout<<"不对啦！！！笨蛋ご主人！！"<<endl;
         }
         else break;
      }
      if(order == 1){
         cout<<"选择了以书名删除书籍喵"<<endl;
         string bookName;
         cout<<"请输入书名喵"<<endl;
         cin>> bookName;
         cout<<"确定删除该本书喵？ 0->false 1->true"<<endl;
         int confirm;
         cin>>confirm;
         if(confirm){
            cout<<"已经确定要删除该本书，正在删除中"<<endl;
            bool res = bs.deleteBookByBookName(bookName);
            if(!res){
               cout<<"删除失败！这绝对不是露姆寺的问题！绝对不是！一定是哪里出错误了喵！"<<endl;
               cout<<"已退出本次删除操作"<<endl;
               return ;
            }
            else cout<<"删除成功喵！"<<endl;
         }
         else {
            cout<<"已取消本次删除操作，已退出本次操作喵！"<<endl;
            return ;
         }
      }
      if(order == 2){
         cout<<"选择了以ISBN删除书籍喵"<<endl;
         string ISBN;
         cout<<"请输入ISBN喵"<<endl;
         cin>> ISBN;
         cout<<"确定删除该本书喵？ 0->true 1->false"<<endl;
         int confirm;
         cin>>confirm;
         if(confirm){
            cout<<"已经确定要删除该本书，正在删除中"<<endl;
            bool res = bs.deleteBookByISBN(ISBN);
            if(!res){
               cout<<"删除失败！这绝对不是露姆寺的问题！绝对不是！一定是哪里出错误了喵！"<<endl;
               cout<<"已退出本次删除操作"<<endl;
               return ;
            }
            else cout<<"删除成功喵！"<<endl;
         }
         else {
            cout<<"已取消本次删除操作，已退出本次操作喵！"<<endl;
            return ;
         }
      }
    }
