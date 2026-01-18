#ifndef BOOKDAO_H
#define BOOKDAO_H
#include "readFromTXT.h"
#include "writeToTXT.h"
#include "..\pojo\Book.h"
#include <string>
#include <vector>
#include <iostream>
#include <sstream>
using namespace std;

class bookDao{
private:
readFromTXT rft;
writeToTXT wrt;
/*
Book有5个成员属性：name,ISBN,author,publisher,val。除了val为int以外其余都是string
txt格式：
name ISBN author publisher val
例如:
烟花 978-7-5500-2526-4 岩井俊二 百花洲文艺出版社 23
追风筝的人 978-7-5442-4567-8 卡勒德·胡赛尼 上海人民出版社 39
活着 978-7-02-003890-2 余华 作家出版社 25
*/
    //辅助函数1：将读入的lines转化为book并封装在vector
    vector<Book> linesToBooks(const vector<string>& lines);

    //辅助函数2：将vector中的book转化为一行string用于写入结果
    vector<string> booksToLines(vector <Book> books);

public:
//1、得到所有的书
    vector<Book> getAllBooks();
//2、根据书名查书
    Book* getBookByBookName(string bookName);
//3、根据ISBN查书
    Book* getBookByISBN(string ISBN);
//4、列出一个作家写过的所有的书
    vector<Book> getBooksByAuthor(string author);
//5、列出一个出版社出版过的所有的书
    vector<Book> getBooksByPublisher(string publisher);
//6、增加书籍
    void addBook(Book newBook);
//7、通过书名改动书籍信息
    bool updateBookByName(Book book);
//8、通过ISBN改动书籍信息
    bool updateBookByISBN(Book book);
//9、通过书名删除书籍
    bool deleteBookByBookName(string bookName);
//10、通过ISBN删除书籍
    bool deleteBookByISBN(string ISBN);
};



#endif 