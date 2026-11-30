#include <iostream>
#include <string.h>
using namespace std;
char *chieudaitudainhat(char *s);
//Tìm từ dài nhất trong chuỗi s
int main()
{
    return 0;
} 

char *chieudaitudainhat(char *s)
{
    int max = 0;
    char *max_word = NULL;
    char *words = strtok(s, " ");
    while (words != NULL)
    {
        if (strlen(words) > max) 
        {
            max = strlen(words);
            max_word = words;
        }
        words = strtok(NULL, " ");
    }
    return max_word;
}