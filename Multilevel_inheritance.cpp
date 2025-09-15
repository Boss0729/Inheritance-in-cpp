//Prajwal 
//24070123073
//A3
//Multilevel Inheritance
#include <iostream>
using namespace std;
class MPhone{
    public:
    string brand;
    string screen_type;
    int price;
    MPhone(){
        cout<<"Enter brand of phone"<<endl;
        cin>>brand;
        cout<<"Enter screen type of phone"<<endl;
        cin>>screen_type;
        cout<<"Enter price of phone"<<endl;
        cin>>price;
    }
};
class Tphone: public MPhone{
    public:
    int number;
    string connection;  
    Tphone(){
        cout<<"Enter mobile number of phone"<<endl;
        cin>>number;
        cout<<"Enter type of connection"<<endl;
        cin>>connection;
    }
};
class Sphone: public Tphone{
    public:
    string colour;
    string processor;  
    Sphone(){
        cout<<"Enter colour of phone"<<endl;
        cin>>colour;
        cout<<"Enter processor of phone"<<endl;
        cin>>processor;
    }
};
int main() {
  Sphone newphone;
  cout<<"\n This phone is "<<newphone.brand<<" with "<<newphone.processor<<" and comes with vibrant "<<newphone.colour<<" colour. The price is only Rs."<<newphone.price<<" .The mobile number is "<<newphone.number<<" and connection type is "<<newphone.connection<<"the screen type of this phone is "<<newphone.screen_type<<endl;

    return 0;
}
/*OUTPUT:
Enter brand of phone
Samsung
Enter screen type of phone
flodable
Enter price of phone
82000
Enter mobile number of phone
3457112265
Enter type of connection
wifi
Enter colour of phone
black
Enter processor of phone
snapdraogn

 This phone is Samsung with bionic and comes with vibrant black colour. The price is only Rs.70000 .The mobile number is 5763585 and connection type is wirelessthe screen type of this phone is touch
*/