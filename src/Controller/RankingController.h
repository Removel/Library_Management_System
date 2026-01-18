#ifndef RANKINGCONTROLLER_H
#define RANKINGCONTROLLER_H

#include <map>
#include "..\Service\BookService.h"
#include "..\Service\borrowRecordService.h"
#include "..\Service\UserService.h"
using namespace std;

//辅助用于记录与遍历
class ListNode{
public:
int val;
string name;
ListNode* next;
//1、全参构造函数（带默认参数，兼顾灵活性）
    ListNode(int val_, const std::string& name_, ListNode* next_) 
        : val(val_), name(name_), next(next_) {
        // 构造函数体（无需额外逻辑，初始化列表已完成成员初始化）
    }
//2、 空参构造函数（无参数，给成员赋默认值）
    ListNode() : val(0), name(""), next(nullptr) {
        // 构造函数体无需额外逻辑，初始化列表已完成默认赋值
    }
//3、链表排序     
    ListNode* sortList(ListNode* head) {
    //防止只有一个或者为空的情况
    if(!head||!head->next)return head;
    //快慢指针分表 
    ListNode* slow = head;
    ListNode* fast = head->next;
    while(fast&&fast->next){
        slow = slow->next;
        fast = fast->next->next;
    }
    //标定表一、表二
    ListNode* first = head;
    ListNode* second = slow->next;
    slow->next=nullptr;
    //使用递归实现归并分表
    first=sortList(first);
    second=sortList(second);
    //return的值起归并作用
    return mergeList(first,second);
    }
//4、链表合并，是3、链表排序的辅助函数
    ListNode* mergeList(ListNode* first ,ListNode* second){
        ListNode* dummy = new ListNode(0,"",nullptr);
        ListNode* cur=dummy;
        //这里是&& 不是 || 
        while(first&&second){
            if(first->val>=second->val){
                cur->next=first;
                first=first->next;
            }
            else {
                cur->next=second;
                second=second->next;
            }
            cur=cur->next;
        }
        //由于分表方式使得左右两表最多相差一个节点
        //在上述归并结束之后最多产生一个节点没进去，只可能出现要么左空右1，要么左1右空
        if(first){
            cur->next=first;
        }
        else cur->next = second;
        return dummy->next;
    }
};



class RankingController{
private:
BookService bs;
borrowRecordService brs;
UserService us;

public:
void showLatestTenBooks();
void showMostPopularTenBooks();
};


#endif