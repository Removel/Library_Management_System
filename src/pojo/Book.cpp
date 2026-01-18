
#include "Book.h"
using namespace std;

/*
    // 1. 无参构造函数（默认构造）
    Book::Book() {}

    // 2. 全参构造函数（初始化所有成员变量，推荐参数初始化列表）
    Book::Book(string bookName, string bookISBN, string bookAuthor, string bookPublisher, int bookVal)
        : name(bookName), ISBN(bookISBN), author(bookAuthor), publisher(bookPublisher), val(bookVal) {}

*/        
    // ---------------------- getter 方法（获取私有成员值） ----------------------
    string Book::getName() {
        return name;
    }

    string Book::getISBN() {
        return ISBN;
    }

    string Book::getAuthor() {
        return author;
    }

    string Book::getPublisher() {
        return publisher;
    }

    int Book::getVal() {
        return val;
    }



    // ---------------------- setter 方法（设置私有成员值） ----------------------
    void Book::setName(string bookName) {
        name = bookName;
    }

    void Book::setISBN(string bookISBN) {
        ISBN = bookISBN;
    }

    void Book::setAuthor(string bookAuthor) {
        author = bookAuthor;
    }

    void Book::setPublisher(string bookPublisher) {
        publisher = bookPublisher;
    }

    void Book::setVal(int bookVal) {
        val = bookVal;
    }
    


