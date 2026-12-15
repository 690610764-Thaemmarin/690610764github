#include<iostream>
#include<string>

using namespace std;

int main(){
    string pass;
    cout << "Create a password: ";
    cin >> pass;
    
    if(pass.length() != 9){
        cout << "Bad password.";
        return 0;
    }
    
    if((pass[0]=='7' && pass[1]=='7' && pass[2]=='7' && pass[3] != '7')or
    (pass[0]!='7' && pass[1]=='7' && pass[2]=='7' && pass[3]=='7' && pass[4] != '7')or
    (pass[1]!='7' && pass[2]=='7' && pass[3]=='7' && pass[4]=='7' && pass[5] != '7')or
    (pass[2]!='7' && pass[3]=='7' && pass[4]=='7' && pass[5]=='7' && pass[6] != '7')or
    (pass[3]!='7' && pass[4]=='7' && pass[5]=='7' && pass[6]=='7' && pass[7] != '7')or
    (pass[4]!='7' && pass[5]=='7' && pass[6]=='7' && pass[7]=='7' && pass[8] != '7')or
    (pass[5]!='7' && pass[6]=='7' && pass[7]=='7' && pass[8]=='7')){
        
        cout << "Good password.";
    }
    else{
        cout << "Bad password.";
    }
    
    return 0;
}
