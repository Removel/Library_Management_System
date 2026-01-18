#ifndef READERCONTROLLER_H
#define READERCONTROLLER_H

#include <iostream>
#include <string>
#include <vector>
#include "MenuController.h"
#include "..\Service\BookService.h"
#include "..\Service\borrowRecordService.h"

//实际上这个部分其实就是borrowRecord相关的，即borrowRecordController，只是为了起名更加符合一点

class ReaderController{
public:
BookService bs;
borrowRecordService brs;

//三、作为读者的命令：BookService类解决
//10、搜索图书     11、借图书       12、还图书       13、查看当前账号借阅情况      

    //搜索图书借阅情况
    //这个其实归bookController管，功能对象执行者是图书而不是Reader
    void findBook();
    
    //借书
    void borrowBook(string borrowerName);

    //还书
    void returnBook(string borrowerName);

    //查看借阅情况
    void seeBorrows(string borrowerName);

};




#endif