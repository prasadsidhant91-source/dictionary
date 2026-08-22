#include<bits/stdc++.h>
using namespace std;
int main(){
    int  t;
    cin>>t;
    for(int i=0;i<t;i++){
        int n;
        cin>>n;
        vector<int> v(n);
        int cp=0,cn=0;
        for(int j=0;j<n;j++){
            cin>>v[j];
            }
        for(auto it:v){
            if(it==-1){
                cn++;
            }
            else{
                cp++;
            }
        }
        if(cn==cp) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
    return 0;
}