#include <iostream>
#include <string>
using namespace std;

enum enguard{fail=1,pass=2};

int readgards(){
int guard;
cout << "pleas enter your guard: ";
cin >> guard;
return guard; }

enguard calculateguard(int guard)
{if (guard>=50) return enguard::pass;
else return enguard::fail;
}

void printrusilt(int guard){
if (calculateguard(guard)==enguard::pass)
        cout << "you mark: pass" << endl;
    else cout << "you mark: fail" << endl;
 }

int main(){
printrusilt(readgards()); }
