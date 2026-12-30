#include <iostream>
using namespace std;

int main(){

    int Data[10],Item,k=0,loc=0,i;
    
    cout<<"Enter array elements: ";
    for(i=0;i<10;i++){
        
        cin>>Data[i];
    }
    
    cout<<"Enter element to be searched: ";
    cin>>Item;
    
    while(loc==0&&k<10){
        if(Item==Data[k])
        {
            loc=k+1;
        }
        k++;
    }
    
    if(loc==0){
        cout<<"search is unsuccessful";
    }
    else{
        cout<<"Search is successeful";
        cout<<"\nElement found at position: "<<loc;
    }
    return 0;
    
    
}