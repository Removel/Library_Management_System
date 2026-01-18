#ifndef BOOKCONTROLLER_H
#define BOOKCONTROLLER_H

#include "..\Service\BookService.h"
#include "MenuController.h"
#include <string>
#include <iostream>
#include <vector>
using namespace std;


/*
二、对书本：BookService类解决
5、增加书籍        6、查找书籍情况      7、修改书籍信息     8、删除书籍信息     9、展示所有书籍
*/
class BookController{
private:
BookService bs;
public:
//二、对书本
    //5、增加书籍        6、查找书籍情况      7、修改书籍信息     8、删除书籍信息       9、展示所有书籍

    //增加书籍
    void addBook();

    //查找书籍并陈列书籍情况
    void findBookAdmin();

    //修改书籍信息
    void updateBook();

    //删除书籍
    void deleteBook();

    //展示所有书籍
    void showAllBooks();

};


#endif