#include <iostream>

using namespace std;

int main(){
    
    int t;
    int n;
    int multiplication;
    
    cout<<"print table of:"<<endl;
    cin>>t;
    cout<<"up to:"<<endl;
    cin>>n;
    
    for(int i=1;i<=n;i++){
        cout<<t<<"x"<<i<<"="<<t*i<<endl;
    }



    return 0;
}