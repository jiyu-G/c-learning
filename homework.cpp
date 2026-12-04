#include<iostream>
using namespace std;
int fun(char *p1,char *p2)
{
    while(*p1!=0&&*p2!=0&&*p1==*p2)
    {
        p1++;
        p2++;
    }
    return *p1 - *p2;

}
int main() 
{
    char str1[20],str2[20];
    cout << "输入第一个字符串" << endl;
    cin >> str1;
    cout << "输入第二个字符串" << endl; 
    cin >> str2;
    int result = fun(str1, str2);
    cout << "差值为" << result << endl;
    if(result == 0)
    {
        cout << "两字符串相等" << endl;
    }
    else if(result > 0)
    {
        cout << "字符串p1大于字符串p2" << endl;
    }
    else
    {
        cout << "字符串p1小于字符串p2" << endl;
    }
    return 0;
}
