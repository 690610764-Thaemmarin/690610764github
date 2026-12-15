#include<iostream>
using namespace std;

int main() {
    int num;
    int even = 0;
    int i = 0;
    
    while(true){
        cout << "Enter an integer: ";
        cin  >> num;
        
        if (num==0){
            break;
            
        }
        if (num % 2 == 0) {
            even++;
            
        }
        else {
            i++;
            
        }
    }

    cout << "#Even numbers = "<<even<<"\n";
    cout << "#Odd numbers = "<<i<<"\n";
    return 0;
}
