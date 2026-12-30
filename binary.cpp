#include<iostream>
using namespace std;
int main(){
    int Data[10],Item;
    int BEG = 0,END = 9,MID,loc = -1,i;

    cout<<"Enter 10 elements in ascending order: ";

    for(i=0;i<10;i++){
        cin>>Data[i];
    }

    cout<<"Enter element to be searched: ";
    cin>>Item;

    while(BEG<=END){
        MID = (BEG+END)/2;

        if(Item==Data[MID]){

            loc = MID +1;
            break;
        }
        else if(Item,Data[MID]){
            END = MID-1;
        }
        else{
            BEG=MID+1;
        }
    }
    
    if(loc==-1){
        cout<<"Search is Unsuccessful";
    
    }
    else{

        cout<<"Search is Successful";
        cout<<"\nElement found at position: "<<loc;

    }
    return 0;
}