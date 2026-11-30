#include <iostream>
#include <string.h>
using namespace std;
int chieudaitudainhat(char *s);
//Tìm chiều dài của từ dài nhất trong chuỗi s
int main()
{
    return 0;
} 

int chieudaitudainhat(char *s)
{
    int max = 0;
    char *words = strtok(s, " ");
    while (words != NULL) 
    {
        if (strlen(words) > max) max = strlen(words);
        words = strtok(NULL, " ");
    }
    return max;
}