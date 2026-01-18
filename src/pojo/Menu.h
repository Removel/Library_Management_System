// 头文件保护：防止重复包含（兼容所有编译器）
#ifndef MENU_H
#define MENU_H

// 仅包含必要的头文件（string 是类成员依赖）
#include <string>
#include <vector>
#include <iostream>
#include <fstream>
#include <cstdlib>  // 引入system函数所需头文件

// 源文件中可使用 using namespace std，头文件此处也保留以匹配你之前的代码风格
using namespace std;

class Menu{
public:
void printCharacterASCIIArt();
void beforeLoginMenu();
void adminMenu();
void readerMenu();
//为了使得页面更加简洁，于是在此封装相关代码
void cleanAdmin();
void cleanReader();
};


#endif // MENU_H