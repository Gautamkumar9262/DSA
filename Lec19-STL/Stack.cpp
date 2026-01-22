#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<string> st;
    st.push("Gautam kumar");
    st.push("Komal kumari");
    
    cout<<"Top Elements: "<<st.top()<<endl;
    cout<<"Size of Elements: "<<st.size()<<endl;
    
    st.pop();
    cout<<"After Pop:"<<endl;
    cout<<"Top Elements: "<<st.top()<<endl;
    cout<<"Size of Elements: "<<st.size()<<endl;


    

    return 0;
}