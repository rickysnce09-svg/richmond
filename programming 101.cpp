# include<iostream>
   #include<string>
   #include <iomanip>

    using namespace std;

 int main( )
 {    string name;
       int age;
       double Price,discount=0.0;
       bool isStudent;

       cout<<"Enter your name:";
       getline(cin,name);

        cout<<"Enter your age:";
         cin>>age;

          cout<<"Enter the ticket Price:";
           cin>>Price;

            cout<<"Are you a student? (1 for yes,0 for no):";
             cin>>isStudent;

      int Price =60;
      float discount=0.00;
      //calculate the discount based on age and student status

       if (age<12) {discount=Price * 0.50; }//50% discount for children under 12
        else if (age>=12 &&isStudent) {discount=Price * 0.20;} //20% discount for students aged 12 or older
        else{discount=0.0;} //everyone else pays full price

        double finalPrice=Price-discount;


        cout<<"\n---ticket summary---\n";
        cout<<fixed<<setprecision(2);
        cout<<"name:";<<name<<endl;
        cout<<"initialPrice: $"<<initialPrice<<endl;
        cout<<"discount: $"<<discountAmount<<endl;
        cout<<"finalPrice: $"<<finalPrice<<endl;




    return 0;
 }
