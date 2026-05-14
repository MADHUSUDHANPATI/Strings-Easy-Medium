#include<iostream>
#include<set>
using namespace std;
int Jewels_Stones( string j, string s) {

    set<char> jset;
    for( int i=0; i< j.size(); i++) {

        jset.insert(j[i]);
    }

    int c =0;
    for( int i=0;i< s.size(); i++) {
        if(jset.find(s[i]) != jset.end()) {
            c++;
        }
    }
    return c;
}
int main() {

    string j;
    string s;

    cin >> j >> s;

    cout << Jewels_Stones( j, s);
}