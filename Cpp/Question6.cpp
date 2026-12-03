#include <iostream>
using namespace std;
int findlength(string &s){

    char *ptr = &s[0];

    int count = 0;

    while(*ptr != '\0'){
        count++;
        ptr++;
    }

    return count;
}

void reverseStr(string &s){
    int len = findlength(s);

    if(len == 0){
        return;
    }

    char *left = &s[0];
    char *right = &s[len-1];

    while(left < right){
        char temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;  
    }
}

void countChar(string &s){
    int vowels = 0;
    int cons = 0;

    char *ptr = &s[0];

    while(*ptr != '\0'){
        char ch = *ptr;

        if(ch >='a' && ch <= 'z'){
            ch = ch - 32;
        }

        if(ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U'){
            vowels++;
        }else if(ch >= 'A' && ch <= 'Z'){
            cons++;
        }
        ptr++;
    }

    cout<<"vowels : "<<vowels<<endl;
    cout<<"consonants :"<<cons<<endl;

}


int main(){
    string str;
    cout<<"Enter the string :";

    getline(cin,str);

    int count = findlength(str);

    cout<<"length : "<<count<<endl;

    // reverseStr(str);

    // cout<<"reversed string : "<<str<<endl;

    countChar(str);
}