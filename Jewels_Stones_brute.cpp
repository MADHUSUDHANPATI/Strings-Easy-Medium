#include<iostream>
#include<set>
using namespace std;
int Jewels_Stones( string jewels, string stones) {

    int count=0;
        for( int i=0;i < jewels.size(); i++ ) {

            for( int j=0; j< stones.size(); j++) {

                if(jewels[i] == stones[j]) {
                    count++;
                }
            }
        }

        return count;
}
int main() {

    string j;
    string s;

    cin >> j >> s;

    cout << Jewels_Stones( j, s);
}