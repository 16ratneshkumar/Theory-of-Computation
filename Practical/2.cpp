// Design a Finite Automata (FA) that accepts all strings over S={0, 1} having 
// either exactly two 1's or exactly three 1's, not more nor less.
// Write a program to simulate this FA.

#include <iostream>
using namespace std;

void State4(string w, int i);
void State3(string w, int i);
void State2(string w, int i);
void State1(string w, int i);

void State1(string w, int i){ 
    cout << "State 1" << endl;
    if (i == w.length()) {
        cout << "String is rejected" << endl; 
        return;
    } else {
        if (w[i] == '0')
            State1(w, i + 1);
        else if (w[i] == '1')
            State2(w, i + 1);
    }    
}

void State2(string w, int i){ 
    cout << "State 2" << endl;
    if (i == w.length()) {
        cout << "String is rejected" << endl; 
        return;
    } else {
        if (w[i] == '0')
            State2(w, i + 1);
        else if (w[i] == '1')
            State3(w, i + 1);
    }    
}

void State3(string w, int i){ 
    cout << "State 3" << endl;
    if (i == w.length()) {
        cout << "String is accepted" << endl; 
        return;
    } else {
        if (w[i] == '0')
            State3(w, i + 1);
        else if (w[i] == '1')
            State4(w, i + 1);
    }    
}

void State4(string w, int i){ 
    cout << "State 4" << endl;
    if (i == w.length()) {
        cout << "String is accepted" << endl; 
        return;
    } else{
        if (w[i] == '1') {
            State4(w, i + 1);
        } else {
            cout << "String is rejected" << endl; 
            return;
        }
    }
}

int main(){ 
    string w;
    cout<<"Enter your string"<<endl;
    cin>>w;
    State1(w, 0);
    return 0;
}
