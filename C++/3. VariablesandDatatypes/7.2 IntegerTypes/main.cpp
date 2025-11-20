#include <iostream>

using namespace std;

int main(){

    //Braced initializers

    //Variable may contain random garbage value. WARNING
    int elephant_count;
    int lion_count {}; //Initializes to zero
    int dog_count {10}; //Initializes to 10
    int cat_count {15}; //Initializes to 15

    //Can use expression as initializer
    int domesticated_animals { dog_count + cat_count};

    //Undeclared variables
    //int new_member{doesnt_exist};

    //int narrowing_conversion {2.9};

    cout << "Elephant count: " << elephant_count << '\n';
    cout << "Lion count: " << lion_count << '\n';
    cout << "Dog count: " << dog_count << '\n';
    cout << "Cat count: " << cat_count << '\n';
    cout << "Domesticated animal count: " << domesticated_animals << '\n';

    //Functional Initialization
    int apple_count(5);
    int orange_count(10);
    int fruit_count (apple_count + orange_count);

    //int bad_initialization ( doesnt_exist3 + doesnt_exist4 );

    //Information lost. Less safe than braced initializers
    int narrowing_conversion_functional (2.9);

    cout << "Apple count: " << apple_count << '\n';
    cout << "Orange count: " << orange_count << '\n';
    cout << "Fruit count: " << fruit_count << '\n';
    cout << "Narrowing conversion: " << narrowing_conversion_functional << '\n';

    //Assignment notation

    int bike_count = 2;
    int truck_count = 7;
    int vehicle_count = bike_count + truck_count;
    int narrowing_conversion_assignment = 2.9;

    cout << "Bike count: " << bike_count << '\n';
    cout << "Truck count: " << truck_count << '\n';
    cout << "Vehicle count: " << vehicle_count << '\n';
    cout << "Narrowing conversion: " << narrowing_conversion_assignment << '\n';

    //Check the size with sizeof
    cout << "sizeof int: " << sizeof(int) << " bytes\n";

    return 0;
}