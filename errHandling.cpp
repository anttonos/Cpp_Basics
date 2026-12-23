#include <iostream>
#include <vector>
#include <stdexcept>

void outputVector(const std::vector<int>& items);
void inputVector(std::vector<int>& items);

int main(){

    // =====================================================================
    // 1. Initializing 2 int vectors with 7 and 10 elements
    // =====================================================================

    std::vector<int> integers1(7); // Creates vector object that store ints containing 7 and 10 values
    std::vector<int> integers2(10); // By default, each element is initialized to 0.
                                   // Arrays and vector can store most data types. 
                                   // Simply replace <int> with the appropiate data type
                                   // e.g. std::vector<double> 
                                   // We are using object constructor instead of list initializers


    // =====================================================================
    // 2. Displaying size and vector elements after init
    // =====================================================================                               

    std::cout << "Integers1 size: " << integers1.size();
    std::cout << "\nVector after initialization: ";
    outputVector(integers1);

    std::cout << "Integers2 size: " << integers2.size();
    std::cout << "\nVector after initialization: ";
    outputVector(integers2);

    
    // =====================================================================
    // 3. Asking input of 17 integers and assigning them to vectors 1 and 2
    // =====================================================================    

    std::cout << "\nEnter 17 integers:\n";

    inputVector(integers1);
    inputVector(integers2);

    std::cout << "\nAfter input, the vectors contain:\n";

    std::cout << "Integers1: ";
    outputVector(integers1);
    std::cout << "Integers2: ";
    outputVector(integers2);


    // =====================================================================
    // 4. Evaluating for difference
    // =====================================================================    

    std::cout << "\nEvaluating: integers1 != integers2...\n";

    if (integers1 != integers2){
        std::cout << "integers1 and integers2 are not equal\n";
    }


    // =====================================================================
    // 5. List initializing vector 3 with vector1 values, displaying size and info
    // =====================================================================

    std::vector integers3{integers1}; // Copy constructror

    std::cout << "Size of vector integer3: " << integers3.size();

    std::cout << "\nVector after initialization: ";
    outputVector(integers3);


    // =====================================================================
    // 6. Assigning vector 2 to vector 1. Showing both vector elements
    // =====================================================================    

    std::cout << "===================================================\n";
    std::cout << "Assigning integers2 to integers1\n";
    integers1 = integers2;  // Assign operator is overloaded for vector. 

    std::cout << "Integers1: ";
    outputVector(integers1);
    std::cout << "Integers2: ";
    outputVector(integers2);


    // =====================================================================
    // 7. Evaluating for equality
    // =====================================================================    

    std::cout << "Evaluating integers1 == integers2...\n";

    if(integers1 == integers2){
        std::cout << "Integers1 is equal to integers2\n";
    }


    // =====================================================================
    // 8. Using .at() vectoor object method
    // =====================================================================    

    std::cout << "\nintegers1.at(5): " << integers1.at(5); // Used as lvalue

    std::cout << "\nAssigning 1000 to integers1.at(5)\n"; // Used as rvalue
    integers1.at(5) = 1000;
    outputVector(integers1);


    // =====================================================================
    // 9. Exception Handling
    // ===================================================================== 

    // If the code in the try block executes successfully, the catch block is ignored.
    try {                                                            // Code that might throw an exception
        std::cout << "\nAttempt to display integers1.at(15)\n";
        std::cout << integers1.at(15) << "\n";                       // ERROR out of range. Terminates the block, terminates any remaining code in the block. 
            
    }

    // One try block can have multiple catch blocks. Once the exception is handled, program continues. 
    catch (const std::out_of_range& ex){
        std::cerr << "An exception occurred: " << ex.what() << "\n";
    }
        

    // =====================================================================
    // 10. Changing size of vector
    // ===================================================================== 

    std::cout << "===================================================\n";
    std::cout << "Current size of vector3: " << integers3.size() << "\n";
    integers3.push_back(1000);

    std::cout << "New size of vector3: " << integers3.size() << "\n";
    outputVector(integers3);

}


void outputVector(const std::vector<int>& items){
    for(const int& item : items){
        std::cout << item << ' ';
    }
    std::cout << '\n';
}

void inputVector(std::vector<int>& items){
    for(int& item : items){
        std::cin >> item;
    }
}