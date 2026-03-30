#include <iostream>
#include <string>
using namespace std;
int main(){
    string s;
    s = "Rajasthan";
    s.push_back('i');
    cout << s << endl;
    s.pop_back();
    cout << s << endl;
    string p = "Gujarat";
    string q = p+s;
    cout << q << endl;
    q = "Bihar"+q;
    cout << q << endl;
}