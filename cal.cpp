#include <iostream>
using namespace std;
int main(){
    int options;
    float Numb1, Numb2;
    double Answer;
    while (true){
    cout<<"WELCOME TO MY CALCULATOR :"<<endl;
    cout<<"1. add "<<endl;
    cout<<"2. subtract "<<endl;
    cout<<"3. multiply "<<endl;
    cout <<"4.divide "<<endl;
    cout<<"5. Exit" <<endl;
    cout<<"enter your option :"<<endl;
    cin>> options;
    if(options ==5){
        break;
    }
    //calculating numbers//
        cout<<"input your first number "<<endl;
        cin>>Numb1;
        cout<<"input your secnd number "<<endl;
        cin>>Numb2;
    if(options ==1){
        Answer= Numb1 + Numb2;
    }
    else if(options==2){
        Answer= Numb1 - Numb2;
    }
    else if(options ==3){
        Answer= Numb1 * Numb2;
    }
else if(options ==4){
        Answer= Numb1 / Numb2;
}
else{
        cout<<"invalid option"<<endl;
    continue;
}
        cout <<Answer<<endl;
    }
    return 0;
}
