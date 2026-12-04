#include <iostream>
using namespace std;
int fun(char *p)
{
    int num=0;
    while(*p!='\0')
    {
        num=num*10+(*p-'0');
        p++;
    }
    return num;
}
int main() 
{
   char a[15];
   cout << "请输入一串数字字符" << endl;
   cin >> a;
   char *p=a;
   cout << "转换后的整数为：" << fun(p) << endl;

    return 0;
}
