#include<iostream>
using namespace std;

void drawBoard(){
    for(int i = 1 ; i<= 20 ; i++){
        if(i == 1 || i == 20){
            for(int j =0 ; j< 20 ; j++){
                cout<<"#";
            }
        }else{
            for(int j = 0 ; j< 20 ; j++){
                if(j==0 || j==19){
                    cout<<"#";
                }else{
                    cout<<" ";
                }
            }
        }
        cout<<endl;
    }
}

int main(){
    drawBoard();

    return 0;
}