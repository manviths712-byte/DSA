#include<iostream>
#include<string>
#include<cctype>
using namespace std;

int main(){

    string s ="A man, a plan, a canal: Panama";

    string clean = "";
    string rev = "";

    for(int i=0;i<s.length();i++){
        if(isalnum(s[i])){
            clean = clean + (char)tolower(s[i]);
        }
    }

    for(int i = clean.length()-1;i>=0;i--){
        rev = rev +clean[i];
    }

    if(clean == rev){
        cout<<"valid palindrome";
    }
    else{
        cout<<"Not a valid palindrome";
    }

    return 0;
    
}
