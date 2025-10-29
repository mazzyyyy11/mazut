// mazut.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

void quessNumber() {

    int x = 1 + rand() % 10;
    std::cout << x << std::endl;
    
    int dog = 1;
    

    for (int f = 0; f < 5;) {
        std::cin >> dog;

        if (dog == x) {
            std::cout << "win\n";
            f++;
        }
        else {
            std::cout << "lose\n";

        }
    }

}

void number_rsp() {

    int s = 1 + rand() % 3;
    std::cout << s << std::endl;

    int chacha;


    for (int f = 0; f < 3; f++) {
        std::cin >> chacha;
        if (chacha == 1 && s == 2
            or chacha == 2 && s == 3
            or chacha == 3 && s == 1) {

            std::cout << "win\n";

        }
        else if (chacha == s) {
            std::cout << "nichya\n";
        }
        else {
            std::cout << "lose\n";
        }
    }

}

void rkb() {
    int d = rand() % 3;

    std::string fff;

    std::string chacha[3]{ "rock","scissors","paper" };

    for (int g = 0; g < 3;) {

        d = rand() % 3;
        std::cout << chacha[d] << std::endl;
        std::cin >> fff;

        if (fff == "rock" && d == 1
            or fff == "scissors" && d == 2
            or fff == "paper" && d == 0) {

            std::cout << "win\n";
            g++;
        }
        else if (fff == chacha[d]) {

            std::cout << "draw\n";

        }
        else {

            std::cout << "lose\n";
        }
    }
}

void mass()
{ 
    srand(time(0));
    int a[5]{ 7, -2, 4, -6, 9 };
    
    for (int f = 0; f < 5; f++) {

        if (a[f] < 0) {

            std::cout << a[f];
        }

            

      
      
      

    }

}
    
int main()
{
    string tt;
    std::string a[]{ "banana", "apple", "potato" };
    int count[]{ 25, 40, 10 };
    int price[]{ 55, 70, 100 };
    int usercount;
    int wallet = 600;


    while (true) {

        for (int f = 0; f < size(a); f++) {

            cout << a[f] << "\t" << count[f] << "\t" << price[f] << "\n";
        }
        cout << "MONEY: " << wallet << endl;
        cin >> tt;

        for (int f = 0; f < size(a); f++) {


            if (tt == a[f]) {


                cout << "enter count\n";

                cin >> usercount;

                count[f]-= usercount;
                wallet-= price[f];
                usercount*= price[f];
                cout << usercount;

            }

        }

        
    }

}

    

