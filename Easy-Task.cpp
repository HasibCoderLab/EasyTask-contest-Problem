#include <bits/stdc++.h>
using namespace std;
int main(){
 ios:: sync_with_stdio(false);
 cin.tie(nullptr);

    int n;
    string s;

cin >> n;
cin>> s;
bool found = false ;
for(int i = 0; i<n;i++){
    if(s[i] == 'B'){
        found = true;
        break;

    }
}
if(found){
    cout<< "YES" <<endl;
}else{
    cout<< "NO" <<endl;
}
    return 0;
}