#include <iostream>
#include <string.h>
using namespace std;
void dem_nguyenAm_phuAm(char *s);
int main()
{
    return 0;
}

void dem_nguyenAm_phuAm(char *s) 
{
    int count_NA = 0;
    int count_PA = 0;
    int k = 0;
    while(k < strlen(s)) 
    {
        if (s[k] == 'u' || s[k] == 'e' || s[k] == 'o' || s[k] == 'a' || s[k] == 'i' ||
        s[k] == 'U' || s[k] == 'E' || s[k] == 'O' || s[k] == 'A' || s[k] == 'I') count_NA++;
        else 
        {
            if(s[k] != 32) count_PA++;
        }
        k++;
    }
   cout << count_NA;
   cout << count_PA;
}