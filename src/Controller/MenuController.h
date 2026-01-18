#ifndef MENUCONTROLLER_H
#define MENUCONTROLLER_H


#include "..\pojo\Menu.h"
class MenuController{
public:    
    Menu m;
//五、非业务实现，即menu的输出
    //1、
    void showPrintCharacterASCIIArt();
    //2、
    void showBeforeLoginMenu();
    //3、
    void showAdminMenu();
    //4、
    void showReaderMenu();
    //5、
    void cleanAdmin();
    //6、
    void cleanReader();
};



#endif