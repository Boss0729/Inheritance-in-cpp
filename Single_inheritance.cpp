//Prajwal 
//24070123073
//A3
//Single Inheritance
#include <iostream>
using namespace std;
class Laptop{
    public:
    string brand;
    string type;
    int price;
    int model_no;
    
    Laptop(){
        cout<<"Enter brand of laptop"<<endl;
        cin>>brand;
        cout<<"Enter type of laptop"<<endl;
        cin>>type;
        cout<<"Enter price of laptop"<<endl;
        cin>>price;
        cout<<"Enter model number of laptop"<<endl;
        cin>>model_no;
        
    }
};
class Slap: public Laptop{
    public:
    string colour;
    string processor;
    
    Slap(){
        cout<<"Enter colour of Laptop"<<endl;
        cin>>colour;
        cout<<"Enter processor of Laptop"<<endl;
        cin>>processor;
        
    }
    
};
int main() {
  Slap newlaptop;
  cout<<"This Laptop is of "<<newlaptop.brand<<" with "<<newlaptop.processor<<" Model number "<<newlaptop.model_no<<" .Its Colour is "<<newlaptop.colour<<" and price is only "<<newlaptop.price<<endl;

    return 0;
}
/*Output
Enter brand of laptop
Asus
Enter type of laptop
Gaming
Enter price of laptop
75000
Enter model number of laptop
75100
Enter colour of Laptop
black
Enter processor of Laptop
i7
This Laptop is of Asus with i7 Model number 75100 .Its Colour is black and price is only 75000
*/