#include<iostream>
using namespace std;
int n;
int arr[100];

void arrcreate(){
    
    int b;
    cout<<"your array has been created, enter size : ";
    cin>>b;
    n=b;
    cout<<"now enter the elements : ";
    for (int i = 0; i <n; i++)
    {
        int a;
        cin>>a;
        arr[i] = a;
    }
    }
    void arrdisplay(){
        for (int i = 0; i < n; i++)
        {
           cout<<"  "<<arr[i];
        }
       cout<<endl;
    }
    void eleinsert(){
        int indx,val;
        cout<<"entyer index at which value to inser : ";
        cin>>indx;
        cout<<"now enter value to insert : ";
        cin>>val;
        for (int i = n; i >=indx; i--)
        {
            arr[i+1] = arr[i];
        }
        arr[indx] = val;
        n=n+1;
    }
    void eledelete(){
        int indx;
        cout<<"entyer index you want to delete : ";
        cin>>indx;
        for (int i = indx; i <n-1; i++)
        {
          arr[i] = arr[i+1];
        }
        n=n-1;
    }
    void elesearch(){
        int val;
        cout<<"enter the value you want to search : ";
        cin>>val;
        int indx = -1;
        for (int i = 0; i <n; i++)
        {
         if (arr[i] == val) indx = i;
        }
        if (indx==-1) cout<<"elemt not found ";
        else cout<<"element found at indx : "<<indx;
        

    }


int main(){
    bool flag = true;
    do{
        int menu;
        cout<<"chosse from the menu what to do by entering the assigned number : "<<endl;
        cout<<" 1. CREATE\n 2. DISPLAY\n 3. INSERT\n 4. DELETE\n 5. LINEAR SEARCH\n 6. EXIT : ";
        cin>>menu;
        switch(menu){
            case 1 : arrcreate(); break;
            case 2 : arrdisplay();break;
            case 3 : eleinsert();break;
            case 4 : eledelete();break;
            case 5 : elesearch();break;
            case 6 : flag = false;break;
            default : flag = false;
        }
    }while(flag==true);


    return 0;
}