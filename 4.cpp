#include <iostream>
using namespace std;

class Shop{
private:
    string item[50];
    double price[50];
    int total=0;

public:
    void add(){
        cout<<"Enter item name: ";
        cin>>item[total];
        cout<<"Enter price: ";
        cin>>price[total];
        total++;
    }
    void showItems(){
        if(total==0){
            cout<<"No items available\n";
            return;
        }
        for(int i=0;i<total;i++){
            cout<<i+1<<". "<<item[i]<<endl;
        }
    }
    void showAll(){
        if(total==0){
            cout<<"No items available\n";
            return;
        }
        for(int i=0;i<total;i++){
            cout<<i+1<<". "<<item[i]<<" Rs."<<price[i]<<endl;
        }
    }
    void edit(){
        int num;
        showAll();
        cout<<"Enter item number: ";
        cin>>num;
        if(num>0 && num<=total){
            cout<<"Enter new price: ";
            cin>>price[num-1];
        }
    }
    void receipt(){
        int n,num,qty;
        double bill=0,totalBill=0;

        cout<<"How many items customer bought: ";
        cin>>n;

        for(int i=0;i<n;i++){
            showAll();
            cout<<"Enter item number: ";
            cin>>num;
            cout<<"Enter quantity: ";
            cin>>qty;

            if(num>0 && num<=total){
                bill=price[num-1]*qty;
                totalBill+=bill;
                cout<<item[num-1]<<" x "<<qty<<" = "<<bill<<endl;
            }
            else{
                cout<<"Wrong item\n";
                i--;
            }
        }

        cout<<"Total Bill = "<<totalBill<<endl;
    }
};

int main(){
    Shop s;
    int choice;
    do{
        cout<<"\n1.Add Item\n2.Show Items\n3.Show Items with Price\n4.Edit Price\n5.Generate Receipt\n6.Exit\n";
        cin>>choice;

        if(choice==1) s.add();
        else if(choice==2) s.showItems();
        else if(choice==3) s.showAll();
        else if(choice==4) s.edit();
        else if(choice==5) s.receipt();

    }while(choice!=6);
    return 0;
}
