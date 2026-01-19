#include<iostream>
#include<string>
using namespace std;
int main(){
    string et,dt,key;
    dt="";
    cout<<"Enter text to encrypt: ";
    getline(cin,et);
    cout<<endl;
    cout<<"Enter key: ";
    cin>>key;
    cout<<endl;
    transform(et.begin(),et.end(),et.begin(),::toupper);
    transform(key.begin(),key.end(),key.begin(),::toupper);
    if(key.length()<et.length()){
        for(int i=0;key.length()<et.length();i++){
            key+=key[i%key.length()];
        }
        
    }
    for(int j=0;j<et.length();j++){
        int ea=int(et[j])-65;
        int ka=int(key[j])-65;
        dt+=char(((ea+ka)%26)+65);
    }
    cout<<"The Encrypted Text is: "<<dt;
}