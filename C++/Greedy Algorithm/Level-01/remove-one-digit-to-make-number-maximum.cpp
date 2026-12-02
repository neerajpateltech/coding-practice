// Remove-one-digit-to-make-number-maximum.cpp
 #include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    cout<<"Enter string : ";
    cin>>str;
    char ch;
    cout<<"Enter character ch : ";
    cin>>ch;
    int index=-1;
    int lastindex=-1;
    for(int i=0;i<str.length();i++){
        if(str[i]==ch){
            lastindex=i;
            if(str[i+1]>ch && i+1<str.length()){
                index=i;
                break;
            }
        }
    }
    if(index==-1){
        str.erase(lastindex,1);
        cout<<"Maximum Number is : ";
        cout<<str;
    }
    if(index!=-1){
        str.erase(index,1);
        cout<<"Maximum Number is : ";
        cout<<str;
    }
}