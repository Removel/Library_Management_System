// 头文件保护：防止重复包含（兼容所有编译器）
#ifndef BOOKSERVICE_H
#define BOOKSERVICE_H

// 仅包含必要的头文件（string 是类成员依赖）
#include <string>
#include <iostream>
#include <vector>
#include <fstream>
#include <algorithm>
#include <vector>
#include "..\Dao\BookDao.h"
// 源文件中可使用 using namespace std，头文件此处也保留以匹配你之前的代码风格
using namespace std;

class BookService{
private:
bookDao bd;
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


#endif // BOOKSERVICE_H 