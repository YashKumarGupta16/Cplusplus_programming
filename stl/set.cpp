#include <bits/stdc++.h>
using namespace std;
int main(){
    set <int> st;
    st.insert(2);
    st.insert(1);
    st.insert(1);
    st.insert(2);
    st.insert(4);
    st.insert(3);
    for(auto it : st)
    {
        cout << it<< endl;
    }
    return 0;
}
//stores unique and sorted