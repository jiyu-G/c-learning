#include <iostream>
using namespace std;
int lnsert(int a[], int &n, int i, int x)
{
    int pos = i - 1;
    for (int j = n; j > pos; j--)
    {
        a[j] = a[j - 1];
    }
    a[pos] = x;
    n++;
    for (int j = 0; j < n; j++)
    {
        cout << a[j] << " ";
    }
    cout << endl;
    return 0;
}

int Del(int a[], int &n, int i)
{
    int pos = i - 1;
    for (int j = pos; j < n - 1; j++)
    {
        a[j] = a[j + 1];
    }
    n--;
    for (int j = 0; j < n; j++)
    {
        cout << a[j] << " ";
    }
    cout << endl;
    return 0;
}

int search(int a[], int n, int x)
{
    for (int z = 0; z < n; z++)
    {
        if (x == a[z])
        {
            cout << x << "是数组第" << z + 1 << "个元素" << endl;
            return 0;
        }
    }
    cout << "查无此数" << endl;
    return 0;
}

void PrintArray(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main()
{
    int a[100];
    cout << "请输入数组的 5 个元素（用空格或回车分隔）：" << endl;
    for (int i = 0; i < 5; i++)
    {
        cin >> a[i];
    }
    int n = 5;
    cout << "数组元素个数：" << n << endl;
    cout << "当前数组：";
    PrintArray(a, n);

    int i = 0, x = 0;
    cout << "请输入要插入的位置和插入的数：";
    cin >> i >> x;
    lnsert(a, n, i, x);

    cout << "请输入要删除元素的位置：";
    cin >> i;
    Del(a, n, i);

    int c = 0;
    cout << "请输入要查询的元素：";
    cin >> c;
    search(a, n, c);

    cout << "最终数组：";
    PrintArray(a, n);
    return 0;
}
