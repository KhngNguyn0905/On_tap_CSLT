#include <iostream>
#include <string.h>
using namespace std;
int soluongtu(char *s);
//Đếm số lượng từ trong chuỗi s
int main()
{
    return 0;
} 

int soluongtu(char *s) 
{
    int count = 0;
    if (s == NULL || strlen(s) == 0) return 0;
    for(int i = 0; i < strlen(s); i++) 
    if (s[i] == 32) count++;
    return count + 1;
}