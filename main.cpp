#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
int tt;
vector<int> a;

bool judge(int x, int y) {
    if(x>=y-a[y]&&x<=y+a[y]) return true;
    return false;
}
int main(){
    cin>>tt;
    int id=0;
    int temp;
    for(int i=0;i<tt;i++) {
        cin>>temp;
        a.push_back(temp);
    }
    int rm=0;
    int ans=0;
    while(id<tt) {
        for(int i=0;i<tt;i++) {
            if(judge(id, i)) {rm=max(rm,i+a[i]);}
        }
        id=rm+1;
        ans++;
    }
    cout<<ans<<'\n';
    return 0;
}