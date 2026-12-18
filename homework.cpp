#include<iostream>
#include<cstring>
using namespace std;
struct candidate
{
    char name[10];
    int num;
}ren[3]={"z",0,"w",0,"l",0};
int main()
{
    char choice[10];
    cout << "请输入你要投的人的名字（10次）" << endl;
    for(int i=0;i<10;i++)
    {
        cin >> choice;
        for(int j=0;j<3;j++)
        {
            if(strcmp(choice,ren[j].name)==0)
            {
                ren[j].num++;
            }
        }
        
    }
    for(int k=0;k<3;k++)
    {
        cout << ren[k].name << "有" << ren[k].num << "票" << endl;
    }
    return 0;
}