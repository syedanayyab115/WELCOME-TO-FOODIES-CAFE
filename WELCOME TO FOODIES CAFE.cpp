#include<iostream>
#include<string>
using namespace std;
int main(){
    string items[8] = {
        "French Fries","Chicken Wings",         // Starters
        "Beef Burger","Chicken Pasta",          // Main Course
        "Chocolate Cake","Vanilla Ice Cream",   // Desserts
        "Cold Coffee","Orange Juice"            // Drinks
		};
    float prices[8]= {5,7,10,12,8,6,4,5};
    int stock[8] ={10,5,8,6,4,10,12,10};
    int orderQty[8]= {0};
	int size=8;
    float subtotal=0;
    int category,itemChoice,qty;
    char more;
	cout << "----------------------------------------------\n";
    cout << "WELCOME TO FOODIES CAFE\n";
    cout << "----------------------------------------------\n";
	do {
        cout<<endl<<"Choose Category:"<<endl;
        cout<<"1. Starters"<<endl;
        cout<<"2. Main Course"<<endl;
        cout<<"3. Desserts"<<endl;
        cout<<"4. Drinks"<<endl;
        cout<<"Enter your choice: ";
        cin>>category;
		int start=0,end=0;
        if (category==1){ 
		start=0; 
		end=1; 
		}
        else if(category==2){ 
		start=2; 
		end=3; 
		}
        else if (category==3){ 
		start=4; 
		end=5; 
		}
        else if (category==4){ 
		start=6; 
		end=7; 
		}
        else{
            cout<<"Invalid category!"<<endl;
            continue;
        }
		cout<<endl<<"Available Items:"<<endl;
        for(int i=start;i<=end;i++){
            cout <<"["<<(i + 1)<<"] "<<items[i]<<" - $"<<prices[i]<<" (Stock: "<<stock[i]<< ")"<<endl;
        }
        cout<<"Enter item number to order: ";
        cin>>itemChoice;
		if(itemChoice<1 || itemChoice>size){
            cout<<"Invalid item number!"<<endl;
            continue;
        }
        cout<<"Enter quantity: ";
        cin>>qty;
        if (qty>stock[itemChoice-1]){
            cout<<"Sorry, only "<<stock[itemChoice - 1]<<" left in stock!"<<endl;
        } else{
            orderQty[itemChoice-1]+=qty;
            stock[itemChoice-1]-=qty;
            subtotal+=prices[itemChoice-1]*qty;
            cout<<items[itemChoice-1]<< " (x" <<qty<< ") added to your order!"<<endl;
        }
        cout<<endl<<"Would you like to order more? (y/n): ";
        cin>>more;
    } while (more=='y' || more=='Y');
    float tax=subtotal*0.10;
    float discount=0;
    float total=subtotal+tax;
    if (subtotal>50){
        discount=total*0.10;
        total-=discount;
    }
    cout<<endl<<"----------------------------------------------"<<endl;
    cout<<"FINAL BILL"<<endl;
    cout<<"----------------------------------------------"<<endl;
    cout<<"Item   Qty Total"<<endl;
    for(int i=0;i<size;i++){
        if(orderQty[i]>0){
            cout<<items[i]<<"\t x"<<orderQty[i]<<" $"<<orderQty[i]*prices[i]<<endl;
        }
    }

    cout<<"----------------------------------------------"<<endl;
    cout<<"Subtotal: $"<<subtotal<<endl;
    cout<<"Sales Tax: $"<<tax<<endl;
    if(discount>0)
        cout<<"Discount: -$"<<discount<<endl;
    cout<<"Total Bill: $"<<total<<endl;
    cout<<"----------------------------------------------"<<endl;
    cout<<"Thank you for visiting FOODIES CAFE!"<<endl;
    return 0;
}

