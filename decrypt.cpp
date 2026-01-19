#include<iostream>
#include<string>
using namespace std;
int main(){
    string dc,ec,key;
    dc="";
    cout<<"Enter text to decrypt: ";
    getline(cin,ec);
    cout<<endl;
    cout<<"Enter key: ";
    cin>>key;
    cout<<endl;
    transform(ec.begin(),ec.end(),ec.begin(),::toupper);
    transform(key.begin(),key.end(),key.begin(),::toupper);
    if(key.length()<ec.length()){
        for(int i=0;key.length()<ec.length();i++){
            key+=key[i%key.length()];
        }
        
    }
    for(int j=0;j<ec.length();j++){
        int ev=int(ec[j])-65;
        int ka=int(key[j])-65;
        dc+=char(((ev-ka+26)%26)+65);
    }
    cout<<"The decrypted Text is: "<<dc;
}