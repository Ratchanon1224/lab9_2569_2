#include <iostream>
using namespace std;
int main(){
    cout<<"Enter your age: ";
    long long a,b,c;
    cin>>a;
    if(a<=25){
        cout<<"Enter your height: ";
        cin>>b; 
        if(b<100){
            cout<<"Your character = Chopper";
        }
        else{
            if(b<180){
              cout<<"Your character = Usopp";  
            }
            else{
                cout<<"Enter your bounty: ";
                cin>>c;
                if(c>1.1e9){
                    cout<<"Your character = Zoro";
                }
                else{
                    cout<<"Your character = Sanji";
                }
            }
        }
    }
    else{
        if(a<=60){
            cout<<"Enter your bounty: ";
            cin>>c;
            if(c>5e8){
                cout<<"Your character = Jinbe";
            }
            else{
                cout<<"Your character = Franky";
            }
        }
        else{
            cout<<"Your character = Brook";
        }
    }
}