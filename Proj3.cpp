#include <iostream>
#include <string>
#include <map>
#include <vector>
using namespace std;

class Mobile{
    public:
    int amount=0;
    map<string, int> Amount={};
};

class Plans:public Mobile{
    public:
    void DisplayPlans(){
        int fchoice=1;
        int choice;
        while(fchoice==1){
            cout<<"---------------------------------PLANS--------------------------------------------------"<<endl;
            cout<<"1.Unlimited plans\n2.Internet plans\n3.Daily Plans"<<endl;
            cout<<"----------------------------------------------------------------------------------------"<<endl;
            cout<<"Enter your choice"<<endl;
            cin>>choice;
            if(choice==1){
                int choice1;
                int ch;
                cout<<"1.Basic Unlimited\nCalls:Unlimited\nData:2 GB/Day\nSMS:100/Day\nPrice:Rs.799/Month"<<endl;
                cout<<"----------------------------------------------------------------------------------------"<<endl;
                cout<<"2.Standard Unlimited\nCalls:Unlimited\nData:3 GB/Day\nSMS:100/Day\nPrice:Rs.999/Month"<<endl;
                cout<<"----------------------------------------------------------------------------------------"<<endl;
                cout<<"3.Premium Unlimited\nCalls:Unlimited\nData:Unlimited\nSMS:200/Day\nPrice:Rs.1199/Month"<<endl;
                cout<<"----------------------------------------------------------------------------------------"<<endl;
                cout<<"Enter your choice to add to cart"<<endl;
                cin>>choice1;
                switch(choice1){
                    case 1:
                    amount+=799;
                    Amount["Basic Unlimited"]=799;
                    break;
                    case 2:
                    amount+=999;
                    Amount["Standard Unlimited"]=999;
                    break;
                    case 3:
                    amount+=1199;
                    Amount["Premium Unlimited"]=1199;
                    break;
                }
                cout<<"Do you wish to add other packs to cart?\n1.Yes\n2.No"<<endl;
                cin>>ch;
                if(ch==1){
                    fchoice=1;
                }
                else{
                    fchoice=4;
                }
        }
            if(choice==2){
                int choice2;
                int ch;
                cout<<"1.Data Booster\nData:6 GB\nValidity:28 Days\nPrice:Rs.199"<<endl;
                cout<<"------------------------------------------------------------------"<<endl;
                cout<<"2.Work From Home Pack\nData:50 GB\nValidity:56 Days\nPrice:Rs.349"<<endl;
                cout<<"------------------------------------------------------------------"<<endl;
                cout<<"3.Heavy Data Pack\nData:2 GB/Day\nValidity:84 Days\nPrice:Rs.499"<<endl;
                cout<<"------------------------------------------------------------------"<<endl;
                cout<<"Enter your choice to add to cart"<<endl;
                cin>>choice2;
                switch(choice2){
                    case 1:
                    amount+=199;
                    Amount["Data Booster"]=199;
                    break;
                    case 2:
                    amount+=349;
                    Amount["Work from Home Pack"]=349;
                    break;
                    case 3:
                    amount+=499;
                    Amount["Heavy Data Pack"]=499;
                    break;
                }
                cout<<"Do you wish to add other packs to cart?\n1.Yes\n2.No"<<endl;
                cin>>ch;
                if(ch==1){
                    fchoice=1;
                }
                else{
                    fchoice=4;
                }
        }
         if(choice==3){
            int choice3;
            int ch;
            cout<<"1.Mini Pack\nCalls:Unlimited\nData:200 MB\nSMS:20/Day\nPrice:Rs.19/Day"<<endl;
            cout<<"----------------------------------------------------------------------------------------"<<endl;
            cout<<"2.Talk Pack\nCalls:Unlimited\nData:500 MB\nSMS:50/Day\nPrice:Rs.49/2 Days"<<endl;
            cout<<"----------------------------------------------------------------------------------------"<<endl;
            cout<<"3.Combo Pack\nCalls:Unlimited\nData:1 GB\nSMS:70/Day\nPrice:Rs.79/3 Days"<<endl;
            cout<<"----------------------------------------------------------------------------------------"<<endl;
            cout<<"Enter your choice to add to cart"<<endl;
            cin>>choice3;
            switch(choice3){
                case 1:
                amount+=19;
                Amount["Mini Pack"]=19;
                break;
                case 2:
                amount+=49;
                Amount["Talk Pack"]=49;
                break;
                case 3:
                amount+=79;
                Amount["Combo Pack"]=79;
                break;
            }
            cout<<"Do you wish to add other packs to cart?\n1.Yes\n2.No"<<endl;
            cin>>ch;
            if(ch==1){
                fchoice=1;
            }
            else{
                fchoice=4;
            }
        }
        }
    }
};

class Cart:public Plans{
    public:
    string phonenumber;
    Cart(string phonenumber){
        this->phonenumber=phonenumber;
    }

    void Disp(){
    cout<<"Welcome User"<<endl;
    cout<<phonenumber<<endl;  
    } 

    void DisplayBill(){
        cout<<"The items in Cart are:"<<endl;
        int n=1;
        for(auto item : Amount){
            cout<<n<<" "<<item.first<<":"<<item.second<<endl;
            n++;
        } 
        cout<<"The Total Bill is Rs."<<amount<<endl;
        if(amount>=1500){
            cout<<"Enjoy extra 2GB for the next 3 days!!"<<endl;
        }
    }

    void Remove(){
        vector<string>Removed={};
        for(auto item : Amount){
            int cho;
            cout<<item.first<<":"<<item.second<<endl;
            cout<<"Do you wish to remove this item?\n1.Yes\n2.No"<<endl;
            cin>>cho;
            if(cho==1){
                Removed.push_back(item.first);
                amount=amount-item.second;
            }
        }

        for (auto item:Removed){
            Amount.erase(item);
        }

        }
};

int main(){
    int choi=1;
    string phno;
    int ch=0;
    while(choi==1){
    cout<<"Enter phone number"<<endl;
    getline(cin,phno);
    if(phno.length()!=10 || phno.at(0)=='0'){
        cout<<"Invalid Number"<<endl;
        choi=1;
    }
    else{
    choi=2;
    Cart customer(phno);
    customer.Disp();
    while(ch!=4){
        cout<<"******************************RoSTOX************************************"<<endl;
        cout<<"1.Select Plans\n2.View Cart and Bill\n3.Remove Items from Cart\n4.Exit"<<endl;
        cout<<"***********************************************************************"<<endl;
        cin>>ch;
        switch(ch){
            case 1:
            customer.DisplayPlans();
            break;
            case 2:
            customer.DisplayBill();
            break;
            case 3:
            customer.Remove();
            break;
            case 4:
            cout<<"Thank you for choosing RoStox!!"<<endl;
            cout<<"Have a Nice Day!!!"<<endl;
            break;
            default:
            cout<<"Invalid choice!Choose again."<<endl;
        }
    }
    }
}
}