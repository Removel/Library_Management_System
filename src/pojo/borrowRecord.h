#ifndef SRC_POJO_BORROWRECORD_H
#define SRC_POJO_BORROWRECORD_H

#include <iostream>
#include <vector>
#include <fstream>
#include <algorithm>
#include <vector>
#include <string>  // 仅包含必要头文件
using namespace std;

class borrowRecord{
private:
    string borrower;
    string bookName;
    bool isOut;
public:
    // 析构函数声明
    ~borrowRecord();

    // 1. 无参构造函数声明
    borrowRecord();

    // 2. 带参构造函数声明
    borrowRecord(const string& borrower_, 
                 const string& bookName_,
                 const bool& isOut_);

    // borrower 的 getter 和 setter
    string getBorrower() const;
    void setBorrower(const string& newBorrower);

    // bookName 的 getter 和 setter
    string getBookName() const;
    void setBookName(const string& newBookName);

    //outOrBack 的getter 和 setter
    bool getIsOut() const;
    void setIsOut(const bool& newIsOut);

    /*
    由于cpp20之前没有类似于java的localDate类似的数据类型，自己处理起来又比较麻烦，于是目前不记录时间
    仅仅记录借书的人和借出的书

    // borrowDate 的 getter 和 setter
    string getBorrowDate() const;
    void setBorrowDate(const string& newBorrowDate);
    
    // returnDate 的 getter 和 setter
    string getReturnDate() const;
    void setReturnDate(const string& newReturnDate);
    */
};

#endif