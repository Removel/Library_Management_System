#ifndef SRC_POJO_BOOK_H
#define SRC_POJO_BOOK_H
#include <string>
#include <iostream>
#include <fstream>
#include <algorithm>
#include <vector>
using namespace std;

class Book {
private:
    string name;
    string ISBN;
    string author;
    string publisher;
    int val;

public:
    // 无参构造函数
    Book() {}

    // 全参构造函数
    Book(string bookName, string bookISBN, string bookAuthor, string bookPublisher, int bookVal)
        : name(bookName), ISBN(bookISBN), author(bookAuthor), publisher(bookPublisher), val(bookVal) {}

        
    // getter 方法
    string getName() ;
    string getISBN() ;
    string getAuthor() ;
    string getPublisher() ;
    int getVal() ;

    // setter 方法
    void setName(string bookName);
    void setISBN(string bookISBN);
    void setAuthor(string bookAuthor);
    void setPublisher(string bookPublisher);
    void setVal(int bookVal);
};

#endif