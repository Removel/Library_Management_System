#include "RankingController.h"
using namespace std;

void RankingController::showLatestTenBooks(){
    cout<<"已选择展示最新的十本书喵~"<<endl;
    vector<Book> bookList = bs.getAllBooks();
    if(bookList.size()==0){
        cout<<"尚无新书喵，该榜单不存在喵，404NotFound喵"<<endl;
        return ;
    }
    cout<<"——————Top10新的书——————"<<endl;
    if(bookList.size()<10&&bookList.size()>0){
        int num = 1;
        for(auto b : bookList){
            cout<<"Top"<<num<<": "<<b.getName()<<" "<<b.getISBN()<< " "<<b.getPublisher()<<endl;
            num++;
        }
        cout<<"———露姆寺是有底线的喵———"<<endl;
        cout<<"只有这么多了喵"<<endl;
    }
    else {
        for(int i=bookList.size()-1;i>=bookList.size()-10;--i){
        cout<<"Top"<<bookList.size()-i<<": "<<bookList[i].getName()<<" "<<bookList[i].getISBN()<< " "<<bookList[i].getPublisher()<<endl;
        }
        cout<<"———露姆寺是有底线的喵———"<<endl;
    }
}

void RankingController::showMostPopularTenBooks(){
    /*
    cout<<"已选择展示最受欢迎的十本书喵~"<<endl;
    vector<borrowRecord> borrowRecordList = brs.getAllBorrowRecord();
    //key:bookName ; val:borrowTimes
    map<string,int> ranking;
    //筛选对应的书籍和次数
    for(auto br : borrowRecordList  ){
        if(br.getIsOut()){
            ranking[br.getBookName()]++;   
        }
    }
    if(ranking.size()==0){
        cout<<"尚未有借阅记录喵"<<endl;
    }
    //将map转化到链表
    ListNode* dummy = new ListNode();
    ListNode* cur = dummy;
    for(auto i=ranking.begin();i!=ranking.end();++i){
        ListNode* newNode = new ListNode(i->second,i->first,nullptr);
        cur->next = newNode;
        cur=newNode;
    }
    //链表排序
    ListNode* sortedHead = dummy->sortList(dummy->next); // 用dummy调用sortList，传入头节点
    if (!sortedHead) { // 排序后空判断
        cout << "暂无有效借阅数据喵" << endl;
        // 释放链表内存（避免泄漏）
        ListNode* tmp;
        while (dummy) {
            tmp = dummy;
            dummy = dummy->next;
            delete tmp;
        }
        return;
    }
    //输出
    if(ranking.size()<=10&&ranking.size()>0){
        cout<<"——————Top10受欢迎的书——————"<<endl;
        ListNode* cur=dummy->next;
        int num=1;
        while(cur){
            cout<<num<<": "<<cur->name<<endl;
            cur=cur->next;
            num++;
        }
        cout<<"—————露姆寺是有底线的喵—————"<<endl;
        cout<<"只有这么多了喵~"<<endl;
    }
    else{
        cout<<"——————Top10受欢迎的书——————"<<endl;
        ListNode* cur=dummy->next;
        int num=1;
        while(cur){
            cout<<num<<": "<<cur->name<<endl;
            cur=cur->next;
            num++;
        }
        cout<<"—————露姆寺是有底线的喵—————"<<endl;
    }
    */
   //ai修改版本：
   cout << "已选择展示最受欢迎的十本书喵~" << endl;
    vector<borrowRecord> borrowRecordList = brs.getAllBorrowRecord();
    map<string, int> ranking;

    // 1. 统计借阅次数（保留原逻辑，可补充：过滤空书名）
    for (auto& br : borrowRecordList) {
        if (br.getIsOut() && !br.getBookName().empty()) { // 补充空书名过滤
            ranking[br.getBookName()]++;
        }
    }

    if (ranking.empty()) {
        cout << "尚未有借阅记录喵" << endl;
        return;
    }

    // 2. map转链表：修复空指针插入问题
    ListNode* dummy = new ListNode();
    ListNode* cur = dummy; // 初始指向dummy，而非dummy->next（核心修复）
    for (auto& pair : ranking) {
        ListNode* newNode = new ListNode(pair.second, pair.first, nullptr);
        cur->next = newNode; // 此时cur非空，不会空指针解引用
        cur = newNode;
    }

    // 3. 链表排序：修复调用方式（sortList是成员函数，需正确调用）
    ListNode* sortedHead = dummy->sortList(dummy->next); // 用dummy调用sortList，传入头节点
    if (!sortedHead) { // 排序后空判断
        cout << "暂无有效借阅数据喵" << endl;
        // 释放链表内存（避免泄漏）
        ListNode* tmp;
        while (dummy) {
            tmp = dummy;
            dummy = dummy->next;
            delete tmp;
        }
        return;
    }

    // 4. 输出Top10：修复遍历条件，限制输出数量
    cout << "——————Top10受欢迎的书——————" << endl;
    ListNode* iter = sortedHead;
    int topNum = 1;
    // 遍历条件修正：iter!=nullptr（非!iter），且仅输出前10
    while (iter != nullptr && topNum <= 10) {
        cout << "Top" << topNum << ": " << iter->name << " (借阅次数：" << iter->val << ")" << endl;
        iter = iter->next;
        topNum++;
    }
    cout << "—————露姆寺是有底线的喵—————" << endl;
    if (ranking.size() < 10) {
        cout << "只有这么多了喵~" << endl;
    }

    // 5. 内存泄漏修复：释放链表所有节点
    ListNode* tmpNode;
    iter = dummy; // 从dummy开始释放
    while (iter != nullptr) {
        tmpNode = iter;
        iter = iter->next;
        delete tmpNode;
    }

}
