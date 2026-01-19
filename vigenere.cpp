#include<iostream>
#include<string>
using namespace std;
 void encrypt(string text,string key){
    string dt="";
    transform(text.begin(),text.end(),text.begin(),::toupper);
    transform(key.begin(),key.end(),key.begin(),::toupper);
    if(key.length()<text.length()){
        for(int i=0;key.length()<text.length();i++){
            key+=key[i%key.length()];
        }
        
    }
    for(int j=0;j<text.length();j++){
        int ea=int(text[j])-65;
        int ka=int(key[j])-65;
        dt+=char(((ea+ka)%26)+65);
    }
    cout<<"The Encrypted Text is: "<<dt<<endl;
 }
 void decrypt(string ec,string key){
    string dc="";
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
    cout<<"The decrypted Text is: "<<dc<<endl;
}

int main(){
    string text,key;
    int ch;
    while(true){
        cout<<"***********VIGENERE CIPHER*********************"<<endl;
        cout<<"1.Encrypt Text."<<endl;
        cout<<"2.Decrypt Text."<<endl;
        cout<<"3.Exit.        "<<endl;
        cout<<"**********************************************"<<endl;
        cout<<"-> ";
        cin>>ch;
        if(ch==1){
            cout<<"Enter text to encrypt: "<<endl;
            cin>>text;
            cout<<"Enter key: "<<endl;
            cin>>key;
            encrypt(text,key);
        }
        else if(ch==2){
            cout<<"Enter text to decrypt: "<<endl;
            cin>>text;
            cout<<"Enter key: "<<endl;
            cin>>key;
            decrypt(text,key);
        }
        else if(ch==3){
            break;
        }
    }
}

