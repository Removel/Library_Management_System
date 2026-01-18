#include "borrowRecord.h"
using namespace std;


    // 析构函数（此处无动态分配内存，析构函数为空即可）
    borrowRecord::~borrowRecord() {
        // 由于成员变量都是string（自动管理内存），无需手动释放资源
    }

    // 1. 无参构造函数（默认构造函数）
    borrowRecord::borrowRecord() {
        // 可以初始化成员变量为空字符串，也可省略（string默认构造就是空）
        borrower = "";
        bookName = "";
        isOut = false;
    }

    // 2. 带参构造函数（直接初始化所有成员变量）
    borrowRecord::borrowRecord(const string& borrower_, 
                 const string& bookName_,
                const bool& isOut_) {
        borrower = borrower_;
        bookName = bookName_;
        isOut = isOut_;
    }

    // borrower 的 getter 和 setter
    string borrowRecord::getBorrower() const {
        return borrower;
    }

    void borrowRecord::setBorrower(const string& newBorrower) {
        borrower = newBorrower;
    }

    // bookName 的 getter 和 setter
    string borrowRecord::getBookName() const {
        return bookName;
    }

    void borrowRecord::setBookName(const string& newBookName) {
        bookName = newBookName;
    }

    // isOut 的 getter 和 setter
    bool borrowRecord::getIsOut() const {
        return isOut;
    }

    void borrowRecord::setIsOut(const bool &newIsOut)
    {
        isOut =newIsOut;
    }

/*
    // borrowDate 的 getter 和 setter
    string borrowRecord::getBorrowDate() const {
        return borrowDate;
    }

    void borrowRecord::setBorrowDate(const string& newBorrowDate) {
        borrowDate = newBorrowDate;
    }

    
    // returnDate 的 getter 和 setter
    string borrowRecord::getReturnDate() const {
        return returnDate;
    }

    void borrowRecord::setReturnDate(const string& newReturnDate) {
        returnDate = newReturnDate;
    }
*/
    