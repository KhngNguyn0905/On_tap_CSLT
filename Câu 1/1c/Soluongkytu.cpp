#include <iostream>
#include <string.h>
using namespace std;
void soluongkytu(char *s);
//Đếm số lượng ký tự của mỗi từ trong chuỗi s
int main()
{
    return 0;
}

void soluongkytu(char *s)
{
    char *words = strtok(s, " ");
    while (words != NULL) 
    {
        cout << strlen(words) << " ";
        words = strtok(NULL, " ");
    }
}