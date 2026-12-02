/*
 * @author: YuZhangWang
 * @date: 2022-06-18 15:33:26
 * @link: https://yuzhang.wang/
 */

#include <iostream>

using namespace std;

typedef struct ListNode
{
    char Data;
    ListNode* Next;
} ListNode;

class Stack
{
    ListNode* Top;

public:
    Stack();

    void Push(char E);

    void Pop();

    int Emptystack();

    void Pair(char* St);
};

Stack::Stack()
{
    Top = NULL;
}

void Stack::Push(char E)
{
    ListNode* S = new ListNode;
    if (!S)
    {
        cout << "内存分配失败";
        return;
    }
    S->Data = E;
    S->Next = Top;
    Top = S;
}

void Stack::Pop()
{
    if (Top == NULL)
    {
        cout << "溢出";
        return;
    }

    ListNode* P = new ListNode;
    char X = '0';
    X = Top->Data;
    P = Top;
    Top = Top->Next;
    delete P;
}

int Stack::Emptystack()
{
    if (Top == NULL)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void Stack::Pair(char* St)
{
    while (*St)
    {
        if (*St == '(')
        {
            Push(*St);
            St++;
        }
        else if (*St == ')')
        {
            if (Emptystack())
            {
                cout << "括号不匹配" << endl;
                exit(0);
            }
            else
            {
                Pop();
                St++;
            }
        }
        else
        {
            cout << "括号不匹配" << endl;
            exit(0);
        }
    }

    if (Emptystack())
    {
        cout << "括号匹配" << endl;
    }
    else
    {
        cout << "括号不匹配" << endl;
    }
}

int main()
{
    char* St = new char[256];
    while (1)
    {
        cout << "请输入一系列英文括号:" << endl;
        cin >> St;
        if (St[0] == '(')
        {
            break;
        }
        cout << "括号不匹配或输入有误" << endl;
    }
    Stack S;
    S.Pair(St);
    return 0;
}